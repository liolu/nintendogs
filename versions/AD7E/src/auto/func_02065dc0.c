/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;

typedef struct OSThread OSThread;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
struct OSThread {
    u32 context[25];
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThread *prevLink;
    OSThread *nextLink;
};
extern u32 func_0208134c(void);
extern u32 func_02081360(u32 state);

typedef struct CARDiCommandArg {
    u32 result;
    u32 type;
    u32 id;
    u32 src;
    u32 dst;
    u32 len;
} CARDiCommandArg;
typedef struct CARDiCommon {
    CARDiCommandArg *cmd;
    s32 command;
    volatile s32 lock_owner;
    volatile s32 lock_ref;
    OSThreadQueue lock_queue;
    u32 lock_target;
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    u32 req_type;
    u32 req_retry;
    u32 req_mode;
    void (*callback)(void *);
    void *callback_arg;
    void (*task_func)(struct CARDiCommon *);
    OSThread thread;
    u8 pad_thread[0x10c - 0x44 - sizeof(OSThread)];
    OSThreadQueue busy_q;
    vu32 flag;
    u32 priority;
    u32 pad_11c;
    u8 backup_cache_page_buf[256];
} CARDiCommon;
typedef struct CARDRomStat {
    void (*read_func)(struct CARDRomStat *);
    u32 ctrl;
} CARDRomStat;
extern CARDiCommon data_02150bc0;
extern CARDRomStat data_02151200;
extern void func_0207fc08(OSThreadQueue *queue);
extern void func_0207fbd4(OSThread *thread);

static inline void CARDi_EndTask(CARDiCommon *p, BOOL is_own_task) {
    void (*func)(void *) = p->callback;
    void *arg            = p->callback_arg;
    u32 bak_psr          = func_0208134c();

    p->flag &= ~0x4c;
    func_0207fc08(&p->busy_q);
    if (p->flag & 0x10) {
        func_0207fbd4(&p->thread);
    }
    func_02081360(bak_psr);
    if (func) {
        (*func)(arg);
    }
}

extern void func_02000b44(u32 a);
extern BOOL func_020666a8(CARDiCommon *p, s32 command, s32 retry);
extern void func_02080934(void *p, u32 size);
extern void func_0208096c(void *p, u32 size);
extern void func_02080990(void);
extern void func_0206d17c(const void *src, void *dst, u32 size);

static inline u8 *GetBuf(CARDiCommon *p) {
    return p->backup_cache_page_buf;
}

void func_02065dc0(CARDiCommon *p) {
    const u32 req_type  = p->req_type;
    const u32 req_mode  = p->req_mode;
    const u32 req_retry = p->req_retry;

    func_02000b44(0x2000b70);
    do {
        u32 len = p->len;
        if (len > 256) {
            len = 256;
        }
        p->cmd->len = len;
        if (p->flag & 0x40) {
            p->flag &= ~0x40;
            p->cmd->result = 7;
            break;
        }
        if (req_mode == 0) {
            func_02080934(p->backup_cache_page_buf, len);
            p->cmd->src = p->src;
            p->cmd->dst = (u32) p->backup_cache_page_buf;
        } else {
            func_0206d17c((const void *) p->src, p->backup_cache_page_buf, len);
            func_0208096c(p->backup_cache_page_buf, len);
            func_02080990();
            p->cmd->src = (u32) ((u8 *) ((u32) p + 0x120));
            p->cmd->dst = p->dst;
        }
        if (!func_020666a8(p, req_type, req_retry)) {
            break;
        }
        if (req_mode == 2) {
            if (!func_020666a8(p, 9, 1)) {
                break;
            }
        } else if (req_mode == 0) {
            func_0206d17c(p->backup_cache_page_buf, (void *) p->dst, len);
        }
        p->src += len;
        p->dst += len;
        p->len -= len;
    } while (p->len > 0);
    CARDi_EndTask(p, 1);
}
