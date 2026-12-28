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

extern UnkGxCmdDmaState data_02150e88;
extern void func_0207eccc(u32 dmaNo, void *handler, u32 mask);
extern void func_0206c56c(void *arg);
extern void func_01ffdc44(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0207eb98(u32 mask);

void func_0206c5e0(void) {
    u32 src;
    u32 size;
    u32 remaining;

    if ((size = data_02150e88.size) == 0) {
        return;
    }
    if (size >= 0x1D8) {
        size = 0x1D8;
    }
    src                = data_02150e88.src;
    remaining          = data_02150e88.size - size;
    data_02150e88.size = remaining;
    data_02150e88.src  = src + size;
    if (!remaining) {
        func_0207eccc(data_02150e88.dmaNo, func_0206c56c, 0);
        func_01ffdc44(data_02150e88.dmaNo, src, 0x4000400, -0x3BC00000 | (size >> 2));
        func_0207eb98(0x200000);
        return;
    }
    func_01ffdc44(data_02150e88.dmaNo, src, 0x4000400, 0x84400000 | (size >> 2));
    func_0207eb98(0x200000);
}
