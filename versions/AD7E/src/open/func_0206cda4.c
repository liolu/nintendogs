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

extern UnkGxCmdDmaState data_02151488;
extern void func_0207f3e0(u32 dmaNo, void *handler, u32 mask);
extern void func_0206cd30(void *arg);
extern void func_01ffdc44(u32 dmaNo, u32 src, u32 size, u32 flags);
extern void func_0207f2ac(u32 mask);

void func_0206cda4(void) {
    u32 src;
    u32 size;
    u32 remaining;

    if ((size = data_02151488.size) == 0) {
        return;
    }
    if (size >= 0x1D8) {
        size = 0x1D8;
    }
    src                = data_02151488.src;
    remaining          = data_02151488.size - size;
    data_02151488.size = remaining;
    data_02151488.src  = src + size;
    if (!remaining) {
        func_0207f3e0(data_02151488.dmaNo, func_0206cd30, 0);
        func_01ffdc44(data_02151488.dmaNo, src, 0x4000400, -0x3BC00000 | (size >> 2));
        func_0207f2ac(0x200000);
        return;
    }
    func_01ffdc44(data_02151488.dmaNo, src, 0x4000400, 0x84400000 | (size >> 2));
    func_0207f2ac(0x200000);
}
