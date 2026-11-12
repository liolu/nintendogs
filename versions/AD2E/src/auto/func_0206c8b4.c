/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02067744 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_0206c470(u32 dmaNo);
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
extern UnkGxCmdDmaState data_0214f4a8;
extern void func_01ffdc44(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void func_0207ee54(u32 dmaNo, UnkDmaCallback callback, void *arg);
extern void func_0206c338(u32 dmaNo, u32 dmaType);
extern void func_0206c2c8(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206c874(void *arg);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_0206c8b4(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_0214f4a8.isBusy) {
    }
    data_0214f4a8.isBusy   = 1;
    data_0214f4a8.dmaNo    = dmaNo;
    data_0214f4a8.callback = callback;
    data_0214f4a8.arg      = arg;
    func_0206c338(dmaNo, 0x38000000);
    func_0206c2c8(dmaNo, (u32) src, size, 0);
    func_0206c470(dmaNo);
    func_0207ee54(dmaNo, func_0206c874, 0);
    func_01ffdc44(dmaNo, src, ((void *) 0x04000400), 0xfc400000 | (size >> 2));
}
void func_0206c874(void *arg);
