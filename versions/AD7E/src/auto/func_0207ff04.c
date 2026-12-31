/* compiler: 1.2/base */
/* func_0207fdf4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001400[];
extern u8 data_00000c00[];
extern u32 data_02156388;

typedef struct OSThread OSThread;
struct OSThread {
    u8 context[0x64];
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    void *queueLink[3];
    void *mutex;
    void *mutexQueue[2];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    void *joinHead;
    void *joinTail;
};

typedef struct {
    u16 isNeedRescheduling;

    u16 irqDepth;

    OSThread *current;
    OSThread *list;
    void *switchCallback;
} OSThreadInfo;

extern OSThreadInfo data_0215638c;
extern OSThread **data_02156384;
extern OSThread data_0215645c;
extern OSThread data_0215639c;
extern u32 data_021565e4[];
extern u8 data_027c0000[];
extern u8 data_00001400[];   /* SDK_SYS_STACKSIZE, a linker symbol */
extern u8 data_00000c00[];   /* SDK_IRQ_STACKSIZE */
extern void func_0207f9b8(void *callback);
extern void func_0207fe08(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_0207f9a4(void *arg);

void func_0207ff04(void) {
    void *stackLo;

    if (data_02156388) {
        return;
    }
    data_02156388 = 1;

    data_02156384 = &data_0215638c.current;

    data_0215645c.priority = 16;
    data_0215645c.id       = 0;
    data_0215645c.state    = 1;
    data_0215645c.next     = 0;
    data_0215645c.profiler = 0;

    data_0215638c.list    = &data_0215645c;
    data_0215638c.current = &data_0215645c;

    stackLo = (((s32) data_00001400) <= 0)
                  ? (void *) (0x027c0be0 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_0215645c.stackBottom        = (u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00));
    data_0215645c.stackTop           = (u32) stackLo;
    data_0215645c.stackWarningOffset = 0;

    *(u32 *) (data_0215645c.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_0215645c.stackTop                    = 0x7bf9dd5b;

    data_0215645c.joinHead = data_0215645c.joinTail = 0;

    data_0215638c.isNeedRescheduling = 0;
    data_0215638c.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_0215638c;

    func_0207f9b8(0);

    func_0207fe08(&data_0215639c, func_0207f9a4, 0, data_021565e4, 200, 31);
    data_0215639c.priority = 32;
    data_0215639c.state    = 1;
}
