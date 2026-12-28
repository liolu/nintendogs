#include "m2c.h"

typedef struct {
    u16 queueSend;
    u16 queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;

extern s32 func_02080448(void);
extern void func_0208045c(s32 state);
extern void func_0207ee78(u16 *queue);
extern void func_0207ee04(void *queue);

s32 func_0207f520(OSMessageQueue *mq, void *msg, u32 flags) {
    s32 enabled;

    enabled = func_02080448();
    while (mq->msgCount <= mq->usedCount) {
        if (!(flags & 1)) {
            func_0208045c(enabled);
            return 0;
        }
        func_0207ee78(&mq->queueSend);
    }
    mq->firstIndex               = (mq->firstIndex + mq->msgCount - 1) % mq->msgCount;
    mq->msgArray[mq->firstIndex] = msg;
    mq->usedCount++;
    func_0207ee04(&mq->queueReceive);
    func_0208045c(enabled);
    return 1;
}
