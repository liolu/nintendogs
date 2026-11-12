/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02067540 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_0206bac4(u32 dmaNo);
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
extern void func_0207e6c8(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_0207e63c(u32 mask);
extern void func_0207e538(u32 mask);
extern void func_0206b91c(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206c03c(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_0206c104(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_0214d328.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_0214d328.isBusy   = 1;
    data_0214d328.dmaNo    = dmaNo;
    data_0214d328.src      = (u32) src;
    data_0214d328.size     = size;
    data_0214d328.callback = callback;
    data_0214d328.arg      = arg;
    func_0206b91c(dmaNo, (u32) src, size, 0);
    func_0206bac4(dmaNo);

    e                             = func_02080448();
    data_0214d328.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_0214d328.fifoIntrHandler = func_0207e63c(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    func_0207e6c8(0x200000, func_0206c03c);
    func_0207e538(0x200000);
    func_0206c03c();
    func_0208045c(e);
}
void func_0206c03c(void);
