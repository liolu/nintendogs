#include "m2c.h"

typedef void (*UnkDmaCallback)(void *arg);

typedef struct {
    volatile s32 isBusy;
    u32 dmaNo;
    u32 src;
    u32 size;
    UnkDmaCallback callback;
    void *arg;
    u32 fifoCond;
    void *fifoIntrHandler;
} UnkGxCmdDmaState;

extern UnkGxCmdDmaState data_02151588;
extern void func_0206c6f4(u32 dmaNo, u32 dmaType);
extern void func_0206c684(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206c82c(u32 dmaNo);
extern void func_0207f3e0(u32 dmaNo, void *handler, u32 mask);
extern void func_01ffdc44(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0206cc30(void *arg);

static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}

void func_0206cc70(u32 dmaNo, u32 src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02151588.isBusy) {
    }
    data_02151588.isBusy   = 1;
    data_02151588.dmaNo    = dmaNo;
    data_02151588.callback = callback;
    data_02151588.arg      = arg;
    func_0206c6f4(dmaNo, 0x38000000);
    func_0206c684(dmaNo, src, size, 0);
    func_0206c82c(dmaNo);
    func_0207f3e0(dmaNo, func_0206cc30, 0);
    func_01ffdc44(dmaNo, src, 0x4000400, -0x3C00000 | (size >> 2));
}
