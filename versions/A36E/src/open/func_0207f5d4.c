#define M2C_SELF_func_0207f5d4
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

extern s32 func_02080448(void);
extern void func_0208045c(s32 state);
extern void func_0207ee78(u16 *queue);
extern void func_0207ee04(void *queue);
extern s64 _s32_div_f(s32 dividend, s32 divisor);

s32 func_0207f5d4(OSMessageQueue *mq, void **msg, u32 flags) {
    s32 enabled;

    enabled = func_02080448();
    while (mq->usedCount == 0) {
        if (!(flags & 1)) {
            func_0208045c(enabled);
            return 0;
        }
        func_0207ee78(&mq->queueReceive);
    }
    if (msg != 0) {
        *msg = mq->msgArray[mq->firstIndex];
    }
    mq->firstIndex = (s32) (_s32_div_f(mq->firstIndex + 1, mq->msgCount) >> 32);
    mq->usedCount--;
    func_0207ee04(&mq->queueSend);
    func_0208045c(enabled);
    return 1;
}
