/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020af394 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct OSThread OSThread;
struct OSThread {
    u8 context[0x64];
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    void *mutex;
    void *mutexQueue[2];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    u16 joinQueue;
};

typedef struct {
    u16 isNeedRescheduling;
    u16 max_entry;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
    OSThread *entry[16];
} OSThreadInfo;

extern u32 data_021550e0;
extern OSThreadInfo data_021550e8;
extern OSThread **data_021550dc;
extern OSThread data_021551d0;
extern OSThread data_0215513c;
extern u32 data_0215532c[];
extern u8 data_027c0000[];
extern u8 data_00001400[];   /* SDK_SYS_STACKSIZE, a linker symbol */
extern u8 data_00000c00[];   /* SDK_IRQ_STACKSIZE */
extern void func_020af66c(void *callback);
extern void func_020af9f0(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_020af658(void *arg);

void func_020afaf8(void) {
    void *stackLo;
    int i;

    if (data_021550e0) {
        return;
    }
    data_021550e0 = 1;

    for (i = 0; i < 16; i++) {
        data_021550e8.entry[i] = 0;
    }

    data_021550dc = &data_021550e8.current;

    data_021551d0.priority = 16;
    data_021551d0.id       = 0;
    data_021551d0.state    = 1;
    data_021551d0.next     = 0;
    data_021551d0.profiler = 0;

    data_021550e8.entry[0] = &data_021551d0;
    data_021550e8.list     = &data_021551d0;
    data_021550e8.current  = &data_021551d0;

    stackLo = (((u32) data_00001400) <= 0)
                  ? (void *) (0x27c0c80 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3fc0) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_021551d0.stackBottom        = (u32) (((u32) data_027c0000 + 0x3fc0) - ((u32) data_00000c00));
    data_021551d0.stackTop           = (u32) stackLo;
    data_021551d0.stackWarningOffset = 0;

    *(u32 *) (data_021551d0.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_021551d0.stackTop                    = 0x7bf9dd5b;

    data_021551d0.joinQueue = 0;

    data_021550e8.max_entry          = 16;
    data_021550e8.isNeedRescheduling = 0;
    data_021550e8.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_021550e8;

    func_020af66c(0);

    func_020af9f0(&data_0215513c, func_020af658, 0, data_0215532c, 200, 31);
    data_0215513c.priority = 32;
    data_0215513c.state    = 1;
}
