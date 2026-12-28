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

extern UnkGxCmdDmaState data_0214ea08;
extern void func_0206d730(u32 dmaNo, u32 dmaType);
extern void func_0206d6c0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206d868(u32 dmaNo);
extern void func_0207f49c(u32 dmaNo, void *handler, u32 mask);
extern void func_01ffdb40(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0206dc6c(void *arg);

static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}

void func_0206dcac(u32 dmaNo, u32 src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_0214ea08.isBusy) {
    }
    data_0214ea08.isBusy   = 1;
    data_0214ea08.dmaNo    = dmaNo;
    data_0214ea08.callback = callback;
    data_0214ea08.arg      = arg;
    func_0206d730(dmaNo, 0x38000000);
    func_0206d6c0(dmaNo, src, size, 0);
    func_0206d868(dmaNo);
    func_0207f49c(dmaNo, func_0206dc6c, 0);
    func_01ffdb40(dmaNo, src, 0x4000400, -0x3C00000 | (size >> 2));
}
