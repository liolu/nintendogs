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

extern UnkGxCmdDmaState data_02150e88;
extern void func_0206bf30(u32 dmaNo, u32 dmaType);
extern void func_0206bec0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206c068(u32 dmaNo);
extern void func_0207eccc(u32 dmaNo, void *handler, u32 mask);
extern void func_01ffdc44(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0206c46c(void *arg);

static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}

void func_0206c4ac(u32 dmaNo, u32 src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02150e88.isBusy) {
    }
    data_02150e88.isBusy   = 1;
    data_02150e88.dmaNo    = dmaNo;
    data_02150e88.callback = callback;
    data_02150e88.arg      = arg;
    func_0206bf30(dmaNo, 0x38000000);
    func_0206bec0(dmaNo, src, size, 0);
    func_0206c068(dmaNo);
    func_0207eccc(dmaNo, func_0206c46c, 0);
    func_01ffdc44(dmaNo, src, 0x4000400, -0x3C00000 | (size >> 2));
}
