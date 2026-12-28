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

extern UnkGxCmdDmaState data_02150da8;
extern void func_0206c720(u32 dmaNo, u32 dmaType);
extern void func_0206c6b0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206c858(u32 dmaNo);
extern void func_0207f374(u32 dmaNo, void *handler, u32 mask);
extern void func_01ffdc44(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0206cc5c(void *arg);

static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}

void func_0206cc9c(u32 dmaNo, u32 src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02150da8.isBusy) {
    }
    data_02150da8.isBusy   = 1;
    data_02150da8.dmaNo    = dmaNo;
    data_02150da8.callback = callback;
    data_02150da8.arg      = arg;
    func_0206c720(dmaNo, 0x38000000);
    func_0206c6b0(dmaNo, src, size, 0);
    func_0206c858(dmaNo);
    func_0207f374(dmaNo, func_0206cc5c, 0);
    func_01ffdc44(dmaNo, src, 0x4000400, -0x3C00000 | (size >> 2));
}
