#include "m2c.h"

typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;

extern UnkIrqCallbackInfo data_02155cb4[8];

u32 func_0207ec14(u32 mask);
void func_0207ec80(u32 dmaNo, void (*func)(void *), void *arg) {
    u32 mask = 1 << (dmaNo + 3);

    data_02155cb4[dmaNo].func = func;
    data_02155cb4[dmaNo].arg  = arg;
    func_0207ec14(mask);
    data_02155cb4[dmaNo].enable = 1;
}
