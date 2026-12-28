#include "m2c.h"

typedef struct {
    u16 queueSend;
    u16 queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;

extern s32 func_020b0e80(void);
extern void func_020b0e94(s32 state);
extern void func_020af92c(u16 *queue);
extern void func_020af8b8(void *queue);

s32 func_020affd4(OSMessageQueue *mq, void *msg, u32 flags) {
    s32 enabled;

    enabled = func_020b0e80();
    while (mq->msgCount <= mq->usedCount) {
        if (!(flags & 1)) {
            func_020b0e94(enabled);
            return 0;
        }
        func_020af92c(&mq->queueSend);
    }
    mq->firstIndex               = (mq->firstIndex + mq->msgCount - 1) % mq->msgCount;
    mq->msgArray[mq->firstIndex] = msg;
    mq->usedCount++;
    func_020af8b8(&mq->queueReceive);
    func_020b0e94(enabled);
    return 1;
}
