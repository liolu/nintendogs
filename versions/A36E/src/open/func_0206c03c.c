#include "m2c.h"

typedef void (*UnkDmaCallback)(void *arg);

typedef struct {
    s32 isBusy;
    u32 dmaNo;
    u32 src;
    volatile u32 size;
    UnkDmaCallback callback;
    void *arg;
    u32 fifoCond;
    void *fifoIntrHandler;
} UnkGxCmdDmaState;

extern UnkGxCmdDmaState data_0214d328;
extern void func_0207e5f0(u32 dmaNo, void *handler, u32 mask);
extern void func_0206bfc8(void *arg);
extern void func_01ffdc44(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0207e4bc(u32 mask);

void func_0206c03c(void) {
    u32 src;
    u32 size;
    u32 remaining;

    if ((size = data_0214d328.size) == 0) {
        return;
    }
    if (size >= 0x1D8) {
        size = 0x1D8;
    }
    src                = data_0214d328.src;
    remaining          = data_0214d328.size - size;
    data_0214d328.size = remaining;
    data_0214d328.src  = src + size;
    if (!remaining) {
        func_0207e5f0(data_0214d328.dmaNo, func_0206bfc8, 0);
        func_01ffdc44(data_0214d328.dmaNo, src, 0x4000400, -0x3BC00000 | (size >> 2));
        func_0207e4bc(0x200000);
        return;
    }
    func_01ffdc44(data_0214d328.dmaNo, src, 0x4000400, 0x84400000 | (size >> 2));
    func_0207e4bc(0x200000);
}
