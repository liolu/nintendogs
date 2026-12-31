/* compiler: 1.2/base */
/* OS_CreateThread from https://github.com/pret/pokediamond arm9/lib/NitroSDK/src/OS_thread.c */
#include "ctx.h"

typedef struct OSThread OSThread;

typedef struct {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;

typedef struct {
    OSThread *prev;
    OSThread *next;
} OSThreadLink;

typedef struct {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;
    u32 sp_svc;
    u8 cp_context[0x1c];
} OSContext;

struct OSThread {
    OSContext context;
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    void *mutex;
    OSThreadQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    void *alarmForSleep;
};

extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 state);
extern s32 func_0207b24c(void);
extern void func_0207b108(OSThread *thread);
extern void func_0207b264(OSContext *context, u32 pc, u32 sp);
extern void func_0207ae3c(void);
extern void func_02068014(u32 data, void *dest, u32 size);
extern void func_0207a98c(OSThread *thread, void (*destructor)(void *));

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    vu32 fill = data;
    func_02068014(fill, dest, size);
}

static inline void OS_InitThreadQueue(OSThreadQueue *queue) {
    queue->head = queue->tail = NULL;
}

void func_0207ae68(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio) {
    u32 enable = func_0207c414();
    s32 index  = func_0207b24c();

    thread->priority = prio;
    thread->id       = (u32) index;
    thread->state    = 0;
    thread->profiler = NULL;
    func_0207b108(thread);

    thread->stackBottom        = (u32) stack;
    thread->stackTop           = (u32) stack - stackSize;
    thread->stackWarningOffset = 0;

    *(u32 *) (thread->stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) thread->stackTop                    = 0x7bf9dd5b;

    OS_InitThreadQueue(&thread->joinQueue);
    func_0207b264(&thread->context, (u32) func, (u32) stack - 4);
    thread->context.r[0] = (u32) arg;
    thread->context.lr   = (u32) func_0207ae3c;

    MI_CpuFill32((void *) ((u32) stack - stackSize + 4), 0, stackSize - 8);

    func_0207a98c(thread, NULL);
    thread->queue     = NULL;
    thread->link.prev = thread->link.next = NULL;
    thread->alarmForSleep                 = NULL;
    func_0207c428(enable);
}
