#include "m2c.h"

typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;

extern UnkIrqCallbackInfo data_02158640[8];

u32 func_0207a388(u32 mask);
void func_0207a3f4(u32 dmaNo, void (*func)(void *), void *arg) {
    u32 mask = 1 << (dmaNo + 3);

    data_02158640[dmaNo].func = func;
    data_02158640[dmaNo].arg  = arg;
    func_0207a388(mask);
    data_02158640[dmaNo].enable = 1;
}
