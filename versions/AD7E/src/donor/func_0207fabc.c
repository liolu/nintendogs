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

typedef struct OSThreadInfo {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void (*switchCallback)(OSThread *from, OSThread *to);
} OSThreadInfo;
extern u32 data_02156378;
extern void (*data_02156380)(OSThread *from, OSThread *to);
extern OSThread **data_02156384;
extern OSThreadInfo data_0215638c;
extern u32 func_020813a4(void);
extern OSThread *func_0207fba8(void);
extern BOOL func_02080268(OSThread *context);
extern void func_020802b4(OSThread *context);

void func_0207fabc(void) {
    OSThreadInfo *info = &data_0215638c;
    OSThread *currentThread;
    OSThread *nextThread;

    if (data_02156378) {
        return;
    }
    if (info->irqDepth > 0 || func_020813a4() == 0x12) {
        info->isNeedRescheduling = 1;
        return;
    }
    currentThread = *data_02156384;
    nextThread    = func_0207fba8();
    if (currentThread == nextThread || !nextThread) {
        return;
    }
    if (currentThread->state != 2 && func_02080268(currentThread)) {
        return;
    }
    if (data_02156380) {
        data_02156380(currentThread, nextThread);
    }
    if (info->switchCallback) {
        info->switchCallback(currentThread, nextThread);
    }
    data_0215638c.current = nextThread;
    func_020802b4(nextThread);
}
