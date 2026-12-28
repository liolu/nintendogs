#define M2C_SELF_func_02080414
#include "m2c.h"

typedef struct {
    u16 queueSend;
    u16 queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;

typedef struct {
    s32 quotient;
    s32 remainder;
} DivMod;

extern s32 func_0208120c(void);
extern void func_02081220(s32 state);
extern void func_0207fcb8(u16 *queue);
extern void func_0207fc44(void *queue);
extern s64 _s32_div_f(s32 dividend, s32 divisor);

s32 func_02080414(OSMessageQueue *mq, void **msg, u32 flags) {
    s32 enabled;

    enabled = func_0208120c();
    while (mq->usedCount == 0) {
        if (!(flags & 1)) {
            func_02081220(enabled);
            return 0;
        }
        func_0207fcb8(&mq->queueReceive);
    }
    if (msg != 0) {
        *msg = mq->msgArray[mq->firstIndex];
    }
    mq->firstIndex = (s32) (_s32_div_f(mq->firstIndex + 1, mq->msgCount) >> 32);
    mq->usedCount--;
    func_0207fc44(&mq->queueSend);
    func_02081220(enabled);
    return 1;
}
