/* compiler: 1.2/base */
/* func_0207f720 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001400[];
extern u8 data_00000c00[];
extern u32 data_02153e90;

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

extern OSThreadInfo data_02153e98;
extern OSThread **data_02153e8c;
extern OSThread data_02153f80;
extern OSThread data_02153eec;
extern u32 data_021540dc[];
extern u8 data_027c0000[];
extern u8 data_00001400[];   /* SDK_SYS_STACKSIZE, a linker symbol */
extern u8 data_00000c00[];   /* SDK_IRQ_STACKSIZE */
extern void func_0207f3b0(void *callback);
extern void func_0207f734(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_0207f39c(void *arg);

void func_0207f83c(void) {
    void *stackLo;
    int i;

    if (data_02153e90) {
        return;
    }
    data_02153e90 = 1;

    for (i = 0; i < 16; i++) {
        data_02153e98.entry[i] = 0;
    }

    data_02153e8c = &data_02153e98.current;

    data_02153f80.priority = 16;
    data_02153f80.id       = 0;
    data_02153f80.state    = 1;
    data_02153f80.next     = 0;
    data_02153f80.profiler = 0;

    data_02153e98.entry[0] = &data_02153f80;
    data_02153e98.list     = &data_02153f80;
    data_02153e98.current  = &data_02153f80;

    stackLo = (((u32) data_00001400) <= 0)
                  ? (void *) (0x027c0be0 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_02153f80.stackBottom        = (u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00));
    data_02153f80.stackTop           = (u32) stackLo;
    data_02153f80.stackWarningOffset = 0;

    *(u32 *) (data_02153f80.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_02153f80.stackTop                    = 0x7bf9dd5b;

    data_02153f80.joinQueue = 0;

    data_02153e98.max_entry          = 16;
    data_02153e98.isNeedRescheduling = 0;
    data_02153e98.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_02153e98;

    func_0207f3b0(0);

    func_0207f734(&data_02153eec, func_0207f39c, 0, data_021540dc, 200, 31);
    data_02153eec.priority = 32;
    data_02153eec.state    = 1;
}
