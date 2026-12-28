/* compiler: 1.2/base */
/* func_0207f720 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001400[];
extern u8 data_00000c00[];
extern u32 data_02153e70;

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

extern OSThreadInfo data_02153e78;
extern OSThread **data_02153e6c;
extern OSThread data_02153f60;
extern OSThread data_02153ecc;
extern u32 data_021540bc[];
extern u8 data_027c0000[];
extern u8 data_00001400[];   /* SDK_SYS_STACKSIZE, a linker symbol */
extern u8 data_00000c00[];   /* SDK_IRQ_STACKSIZE */
extern void func_0207f3b0(void *callback);
extern void func_0207f734(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_0207f39c(void *arg);

void func_0207f83c(void) {
    void *stackLo;
    int i;

    if (data_02153e70) {
        return;
    }
    data_02153e70 = 1;

    for (i = 0; i < 16; i++) {
        data_02153e78.entry[i] = 0;
    }

    data_02153e6c = &data_02153e78.current;

    data_02153f60.priority = 16;
    data_02153f60.id       = 0;
    data_02153f60.state    = 1;
    data_02153f60.next     = 0;
    data_02153f60.profiler = 0;

    data_02153e78.entry[0] = &data_02153f60;
    data_02153e78.list     = &data_02153f60;
    data_02153e78.current  = &data_02153f60;

    stackLo = (((u32) data_00001400) <= 0)
                  ? (void *) (0x027c0be0 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_02153f60.stackBottom        = (u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00));
    data_02153f60.stackTop           = (u32) stackLo;
    data_02153f60.stackWarningOffset = 0;

    *(u32 *) (data_02153f60.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_02153f60.stackTop                    = 0x7bf9dd5b;

    data_02153f60.joinQueue = 0;

    data_02153e78.max_entry          = 16;
    data_02153e78.isNeedRescheduling = 0;
    data_02153e78.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_02153e78;

    func_0207f3b0(0);

    func_0207f734(&data_02153ecc, func_0207f39c, 0, data_021540bc, 200, 31);
    data_02153ecc.priority = 32;
    data_02153ecc.state    = 1;
}
