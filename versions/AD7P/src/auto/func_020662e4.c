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
extern CARDiCommon data_02150cc0;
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

extern u32 func_02080e0c(void);
extern void func_0208099c(void *p, u32 size);
extern void func_02080950(void *p, u32 size);
extern void func_02080934(void *p, u32 size);
extern void func_02080990(void);
extern void func_0207f4b8(u32 mask, void (*func)(void));
extern u32 func_0207f2ac(u32 mask);
extern u32 func_0207f328(u32 mask);
extern void func_02066440(void);
extern void func_02066518(void);

static inline BOOL CARDi_IsInTcm(u32 buf, u32 len) {
    const u32 i = 0x01ff8000;
    const u32 d = func_02080e0c();
    return ((i < buf + len) && (i + 0x8000 > buf)) || ((d < buf + len) && (d + 0x4000 > buf));
}

BOOL func_020662e4(CARDRomStat *p) {
    CARDiCommon *const c = &data_02150cc0;
    u32 dst              = c->dst;
    u32 len              = c->len;
    const BOOL is_dma    = !(dst & 3) && c->dma <= 3 && !CARDi_IsInTcm(dst, len) && !((c->src | len) & 511) && len > 0;

    p->ctrl = (*(vu32 *) 0x027ffe60 & ~0x07000000) | 0xa1000000;
    if (is_dma) {
        u32 bak_psr = func_0208134c();
        func_0208099c((void *) dst, len);
        {
            u32 mod = dst & 31;
            if (mod) {
                dst -= mod;
                func_02080950((void *) dst, 32);
                func_02080950((void *) (dst + len), 32);
                len += 32;
            }
        }
        func_02080934((void *) dst, len);
        func_02080990();
        func_0207f4b8(0x80000, func_02066440);
        func_0207f2ac(0x80000);
        func_0207f328(0x80000);
        func_02081360(bak_psr);
        func_02066518();
    }
    return is_dma;
}
