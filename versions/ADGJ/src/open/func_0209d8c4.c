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

extern UnkGxCmdDmaState data_021507a8;
extern void func_0209d348(u32 dmaNo, u32 dmaType);
extern void func_0209d2d8(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0209d480(u32 dmaNo);
extern void func_020af110(u32 dmaNo, void *handler, u32 mask);
extern void func_01ffdb40(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0209d884(void *arg);

static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}

void func_0209d8c4(u32 dmaNo, u32 src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_021507a8.isBusy) {
    }
    data_021507a8.isBusy   = 1;
    data_021507a8.dmaNo    = dmaNo;
    data_021507a8.callback = callback;
    data_021507a8.arg      = arg;
    func_0209d348(dmaNo, 0x38000000);
    func_0209d2d8(dmaNo, src, size, 0);
    func_0209d480(dmaNo);
    func_020af110(dmaNo, func_0209d884, 0);
    func_01ffdb40(dmaNo, src, 0x4000400, -0x3C00000 | (size >> 2));
}
