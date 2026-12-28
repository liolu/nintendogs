#include "m2c.h"

typedef struct {
    u16 queueSend;
    u16 queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;

extern s32 func_0208112c(void);
extern void func_02081140(s32 state);
extern void func_0207fb90(u16 *queue);
extern void func_0207fb1c(void *queue);

s32 func_02080238(OSMessageQueue *mq, void *msg, u32 flags) {
    s32 enabled;

    enabled = func_0208112c();
    while (mq->msgCount <= mq->usedCount) {
        if (!(flags & 1)) {
            func_02081140(enabled);
            return 0;
        }
        func_0207fb90(&mq->queueSend);
    }
    mq->firstIndex               = (mq->firstIndex + mq->msgCount - 1) % mq->msgCount;
    mq->msgArray[mq->firstIndex] = msg;
    mq->usedCount++;
    func_0207fb1c(&mq->queueReceive);
    func_02081140(enabled);
    return 1;
}
