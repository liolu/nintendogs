/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02067638 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
typedef void (*UnkDmaCallback)(void *arg);
typedef void (*UnkIrqHandler)(void);
typedef struct {
    volatile BOOL isBusy;
    u32 dmaNo;
    u32 src;
    u32 size;
    UnkDmaCallback callback;
    void *arg;
    u32 fifoCond;
    UnkIrqHandler fifoIntrHandler;
} UnkGxCmdDmaState;
extern UnkGxCmdDmaState data_0214d328;
extern void func_01ffdc44(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void func_0207e5f0(u32 dmaNo, UnkDmaCallback callback, void *arg);
extern void func_0207e4bc(u32 mask);
extern void func_0206c03c(void);
extern void func_0206bfc8(void *arg);
void func_0206c03c(void) {
    u32 src;
    u32 size;

    if (data_0214d328.size == 0) {
        return;
    }
    size = data_0214d328.size;
    if (size >= 0x1d8) {
        size = 0x1d8;
    }
    src = data_0214d328.src;
    data_0214d328.size -= size;
    data_0214d328.src += size;
    if (data_0214d328.size == 0) {
        func_0207e5f0(data_0214d328.dmaNo, func_0206bfc8, 0);
        func_01ffdc44(data_0214d328.dmaNo, (const void *) src, ((void *) 0x04000400), 0xc4400000 | (size >> 2));
        func_0207e4bc(0x200000);
    } else {
        func_01ffdc44(data_0214d328.dmaNo, (const void *) src, ((void *) 0x04000400), 0x84400000 | (size >> 2));
        func_0207e4bc(0x200000);
    }
}
void func_0206bfc8(void *arg);
