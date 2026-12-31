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

extern void func_0206c7a8(u32 dma);
extern u32 func_0207f2e0(u32 mask);
extern u32 func_0207f2ac(u32 mask);
extern void func_02066518(void);

static inline void Done(void) {
    CARDiCommon *const p = &data_02150bc0;
    p->cmd->result       = 0;
    CARDi_EndTask(p, 0);
}
void func_02066440(void) {
    func_0206c7a8(data_02150bc0.dma);
    data_02150bc0.src += 512;
    data_02150bc0.dst += 512;
    data_02150bc0.len -= 512;
    if (data_02150bc0.len == 0) {
        func_0207f2e0(0x80000);
        func_0207f2ac(0x80000);
        Done();
    } else {
        func_02066518();
    }
}
