/* compiler: 1.2/base */
/* func_0207fd18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_00001400[];
extern u8 data_00000c00[];
extern u32 data_02153e70_usa;

typedef struct OSThread OSThread;
struct OSThread {
    u8 context[0x64];
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    unsigned int more_372[3];
    void *mutex;
    void *mutexQueue[2];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    u16 joinQueue;
};

typedef struct {
    u16 isNeedRescheduling;
    u16 irqDepth;
    u16 max_entry;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
    OSThread *entry[16];
} OSThreadInfo;

extern OSThreadInfo data_0215638c;
extern OSThread **data_02156384;
extern OSThread data_02156388;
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
    int i;

    if (data_02153e70_usa) {
        return;
    }
    data_02153e70_usa = 1;

    for (i = 0x27c0be0; i < 16; i++) {
        data_0215638c.entry[i] = 0;
    }

    data_02156384 = &data_0215638c.current;

    data_02156388.priority = 16;
    data_02156388.id       = 0;
    data_02156388.state    = 1;
    data_02156388.next     = 0;
    data_02156388.profiler = 0;

    data_0215638c.entry[0] = &data_02156388;
    data_0215638c.list     = &data_02156388;
    data_0215638c.current  = &data_02156388;

    stackLo = (((u32) data_00001400) <= 0)
                  ? (void *) (0x027c0be0 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_02156388.stackBottom        = (u32) (((u32) data_027c0000 + 0x3f80) - ((u32) data_00000c00));
    data_02156388.stackTop           = (u32) stackLo;
    data_02156388.stackWarningOffset = 0;

    *(u32 *) (data_02156388.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_02156388.stackTop                    = 0x7bf9dd5b;

    data_02156388.joinQueue = 0;

    data_0215638c.max_entry          = 16;
    data_0215638c.isNeedRescheduling = 0;
    data_0215638c.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_0215638c;

    func_0207f9b8(0);

    func_0207fe08(&data_0215639c, func_0207f9a4, 0, data_021565e4, 200, 31);
    data_0215639c.priority = 32;
    data_0215639c.state    = 1;
}
