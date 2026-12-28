/* compiler: 1.2/base */
/* func_0207fc40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001400[];
extern u8 data_00000c00[];
extern u32 data_02155c10;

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

extern OSThreadInfo data_02155c18;
extern OSThread **data_02155c0c;
extern OSThread data_02155d00;
extern OSThread data_02155c6c;
extern u32 data_02155e5c[];
extern u8 data_027c0000[];
extern u8 data_00001400[];   /* SDK_SYS_STACKSIZE, a linker symbol */
extern u8 data_00000c00[];   /* SDK_IRQ_STACKSIZE */
extern void func_0207f8d0(void *callback);
extern void func_0207fc54(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_0207f8bc(void *arg);

void func_0207fd5c(void) {
    void *stackLo;
    int i;

    if (data_02155c10) {
        return;
    }
    data_02155c10 = 1;

    for (i = 0; i < 16; i++) {
        data_02155c18.entry[i] = 0;
    }

    data_02155c0c = &data_02155c18.current;

    data_02155d00.priority = 16;
    data_02155d00.id       = 0;
    data_02155d00.state    = 1;
    data_02155d00.next     = 0;
    data_02155d00.profiler = 0;

    data_02155c18.entry[0] = &data_02155d00;
    data_02155c18.list     = &data_02155d00;
    data_02155c18.current  = &data_02155d00;

    stackLo = (((u32) data_00001400) <= 0)
                  ? (void *) (0x027c0be0 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_02155d00.stackBottom        = (u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00));
    data_02155d00.stackTop           = (u32) stackLo;
    data_02155d00.stackWarningOffset = 0;

    *(u32 *) (data_02155d00.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_02155d00.stackTop                    = 0x7bf9dd5b;

    data_02155d00.joinQueue = 0;

    data_02155c18.max_entry          = 16;
    data_02155c18.isNeedRescheduling = 0;
    data_02155c18.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_02155c18;

    func_0207f8d0(0);

    func_0207fc54(&data_02155c6c, func_0207f8bc, 0, data_02155e5c, 200, 31);
    data_02155c6c.priority = 32;
    data_02155c6c.state    = 1;
}
