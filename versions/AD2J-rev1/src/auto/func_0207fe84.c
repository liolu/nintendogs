/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_0207f720 from chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_02153340;
extern OSThreadInfo data_02153348;
extern OSThread **data_0215333c;
extern OSThread data_02153430;
extern OSThread data_0215339c;
extern u32 data_0215358c[];
extern u8 data_027c0000[];
extern u8 data_00001400[];   /* SDK_SYS_STACKSIZE, a linker symbol */
extern u8 data_00000c00[];   /* SDK_IRQ_STACKSIZE */
extern void func_0207f9f8(void *callback);
extern void func_0207fd7c(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_0207f9e4(void *arg);

void func_0207fe84(void) {
    void *stackLo;
    int i;

    if (data_02153340) {
        return;
    }
    data_02153340 = 1;

    for (i = 0; i < 16; i++) {
        data_02153348.entry[i] = 0;
    }

    data_0215333c = &data_02153348.current;

    data_02153430.priority = 16;
    data_02153430.id       = 0;
    data_02153430.state    = 1;
    data_02153430.next     = 0;
    data_02153430.profiler = 0;

    data_02153348.entry[0] = &data_02153430;
    data_02153348.list     = &data_02153430;
    data_02153348.current  = &data_02153430;

    stackLo = (((u32) data_00001400) <= 0)
                  ? (void *) (0x27c0c80 - ((u32) data_00001400))
                  : (void *) ((u32) (((u32) data_027c0000 + 0x3fc0) - ((u32) data_00000c00)) - ((u32) data_00001400));

    data_02153430.stackBottom        = (u32) (((u32) data_027c0000 + 0x3fc0) - ((u32) data_00000c00));
    data_02153430.stackTop           = (u32) stackLo;
    data_02153430.stackWarningOffset = 0;

    *(u32 *) (data_02153430.stackBottom - sizeof(u32)) = 0xfddb597d;
    *(u32 *) data_02153430.stackTop                    = 0x7bf9dd5b;

    data_02153430.joinQueue = 0;

    data_02153348.max_entry          = 16;
    data_02153348.isNeedRescheduling = 0;
    data_02153348.irqDepth           = 0;

    *(OSThreadInfo **) 0x027fffa0 = &data_02153348;

    func_0207f9f8(0);

    func_0207fd7c(&data_0215339c, func_0207f9e4, 0, data_0215358c, 200, 31);
    data_0215339c.priority = 32;
    data_0215339c.state    = 1;
}
