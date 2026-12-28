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

extern UnkGxCmdDmaState data_02153788;
extern void func_02067754(u32 dmaNo, u32 dmaType);
extern void func_020676e4(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206788c(u32 dmaNo);
extern void func_0207a440(u32 dmaNo, void *handler, u32 mask);
extern void func_01ffd8b8(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_02067c90(void *arg);

static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}

void func_02067cd0(u32 dmaNo, u32 src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02153788.isBusy) {
    }
    data_02153788.isBusy   = 1;
    data_02153788.dmaNo    = dmaNo;
    data_02153788.callback = callback;
    data_02153788.arg      = arg;
    func_02067754(dmaNo, 0x38000000);
    func_020676e4(dmaNo, src, size, 0);
    func_0206788c(dmaNo);
    func_0207a440(dmaNo, func_02067c90, 0);
    func_01ffd8b8(dmaNo, src, 0x4000400, -0x3C00000 | (size >> 2));
}
