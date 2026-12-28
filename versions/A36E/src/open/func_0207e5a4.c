#include "m2c.h"

typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;

extern UnkIrqCallbackInfo data_02151cb4[8];

u32 func_0207e538(u32 mask);
void func_0207e5a4(u32 dmaNo, void (*func)(void *), void *arg) {
    u32 mask = 1 << (dmaNo + 3);

    data_02151cb4[dmaNo].func = func;
    data_02151cb4[dmaNo].arg  = arg;
    func_0207e538(mask);
    data_02151cb4[dmaNo].enable = 1;
}
