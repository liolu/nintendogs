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

extern UnkGxCmdDmaState data_0214ea08;
extern void func_0207f49c(u32 dmaNo, void *handler, u32 mask);
extern void func_0206dd6c(void *arg);
extern void func_01ffdb40(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0207f368(u32 mask);

void func_0206dde0(void) {
    u32 src;
    u32 size;
    u32 remaining;

    if ((size = data_0214ea08.size) == 0) {
        return;
    }
    if (size >= 0x1D8) {
        size = 0x1D8;
    }
    src                = data_0214ea08.src;
    remaining          = data_0214ea08.size - size;
    data_0214ea08.size = remaining;
    data_0214ea08.src  = src + size;
    if (!remaining) {
        func_0207f49c(data_0214ea08.dmaNo, func_0206dd6c, 0);
        func_01ffdb40(data_0214ea08.dmaNo, src, 0x4000400, -0x3BC00000 | (size >> 2));
        func_0207f368(0x200000);
        return;
    }
    func_01ffdb40(data_0214ea08.dmaNo, src, 0x4000400, 0x84400000 | (size >> 2));
    func_0207f368(0x200000);
}
