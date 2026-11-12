/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020654e4 from projets/nintendogs-shiba-friends/src/auto/func_020654e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u16 OsThreadQueue;
typedef struct OsMutex OsMutex;
typedef struct OsContext {
    u32 cpsr;
    u32 registers[13];
    u32 sp;
    u32 lr;
    u32 pc;
    u32 supervisor_sp;
    u32 coprocessor[7];
} OsContext;
typedef struct OsThread {
    OsContext context;
    u32 state;
    struct OsThread *next;
    u32 id;
    u32 priority;
    u32 unknown74;
    OsMutex *waiting_mutex;
    OsMutex *mutex_head;
    OsMutex *mutex_tail;
    u32 *stack_bottom;
    u32 *stack_top;
    u32 stack_offset;
    OsThreadQueue join_waiters;
    u16 padding92;
} OsThread;
typedef void (*OsThreadSwitchCallback)(OsThread *previous, OsThread *next);
struct OsMutex {
    OsThreadQueue queue;
    u16 padding02;
    OsThread *owner;
    s32 count;
    OsMutex *previous;
    OsMutex *next;
};
typedef struct OsThreadInfo {
    u16 needs_reschedule;
    u16 thread_count;
    u16 reschedule_lock;
    u16 padding06;
    OsThread *current;
    OsThread *head;
    OsThreadSwitchCallback callback;
    OsThread *threads[16];
} OsThreadInfo;
extern OsThreadInfo data_02151cf8;
extern u32 func_02080448(void);
extern u32 func_0208045c(u32 state);
extern void func_0207ee78(OsThreadQueue *queue);
typedef void (*CardCallback)(void *argument);
typedef struct CardCommand {
    u32 result;
    u32 backup_type;
    u32 rom_id;
    u32 source;
    u32 destination;
    u32 length;
    u32 total_size;
    u32 sector_size;
    u32 page_size;
    u32 address_width;
    u32 write_delay;
    u32 erase_delay;
    u32 erase_timeout;
    u32 total_erase_delay;
    u32 total_erase_timeout;
    u32 program_timeout;
} CardCommand;
typedef struct CardWork CardWork;
typedef void (*CardTask)(CardWork *work);
struct CardWork {
    CardCommand *command;
    u32 reserved04;
    volatile s32 lock_owner;
    volatile s32 lock_count;
    OsThreadQueue lock_queue;
    u16 padding12;
    u32 resource;
    const u8 *volatile source;
    u8 *volatile destination;
    volatile u32 length;
    int dma;
    CardCallback callback;
    void *argument;
    CardTask task;
    volatile u32 flags;
    volatile u32 priority;
    OsThread thread;
    OsThread *volatile current_thread;
    OsThreadQueue task_queue;
    u16 paddingd6;
    u32 reservedd8[2];
    u8 buffer[256];
};
extern CardWork data_0214caa0;
static inline CardWork *CARDi_GetCommon(void) {
    return (CardWork *) (u32) &data_0214caa0;
}
extern u32 data_0214d080;
typedef struct CardRomStat CardRomStat;
struct CardRomStat {
    void (*read)(CardRomStat *stat);
    u32 control;
    u32 cache_address;
    u32 reserved0c[5];
    u8 buffer[512];
};
extern CardRomStat data_0214d0a0;
extern void func_0206531c(CardTask task);
extern void func_0206508c(void);
extern void func_020654e4(u32 dma, u32 source, void *destination, u32 size, CardCallback callback, void *argument,
                          int asynchronous);
extern int func_020654d8(void);
extern void func_0206560c(CardWork *work);
extern int func_02065740(CardRomStat *stat);
extern void func_0206ba40(u32 dma);
extern void func_0206560c(CardWork *work);
void func_020654e4(u32 dma, u32 source, void *destination, u32 size, CardCallback callback, void *argument, int asynchronous) {
    CardWork *work    = CARDi_GetCommon();
    CardRomStat *stat = &data_0214d0a0;
    u32 state;
    func_0206508c();
    state = func_02080448();
    while (work->flags & 4) {
        func_0207ee78(&work->task_queue);
    }
    work->flags |= 4;
    func_0208045c(state);
    work->dma         = dma;
    work->source      = (u8 *) (source + data_0214d080);
    work->destination = destination;
    work->length      = size;
    work->callback    = callback;
    work->argument    = argument;
    if (dma <= 3) {
        func_0206ba40(dma);
    }
    if (func_02065740(stat)) {
        if (!asynchronous) {
            func_020654d8();
        }
    } else if (asynchronous) {
        func_0206531c(func_0206560c);
    } else {
        work->current_thread = data_02151cf8.current;
        func_0206560c(work);
    }
}
extern int func_020654d8(void);
