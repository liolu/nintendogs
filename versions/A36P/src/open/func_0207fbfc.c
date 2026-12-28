#include "m2c.h"

typedef struct {
    u16 queueSend;
    u16 queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;

extern s32 func_02080b08(void);
extern void func_02080b1c(s32 state);
extern void func_0207f554(u16 *queue);
extern void func_0207f4e0(void *queue);

s32 func_0207fbfc(OSMessageQueue *mq, void *msg, u32 flags) {
    s32 enabled;

    enabled = func_02080b08();
    while (mq->msgCount <= mq->usedCount) {
        if (!(flags & 1)) {
            func_02080b1c(enabled);
            return 0;
        }
        func_0207f554(&mq->queueSend);
    }
    mq->firstIndex               = (mq->firstIndex + mq->msgCount - 1) % mq->msgCount;
    mq->msgArray[mq->firstIndex] = msg;
    mq->usedCount++;
    func_0207f4e0(&mq->queueReceive);
    func_02080b1c(enabled);
    return 1;
}
