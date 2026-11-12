/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02067540 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_0206c858(u32 dmaNo);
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
extern UnkGxCmdDmaState data_02150da8;
extern void func_0207f44c(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_0207f3c0(u32 mask);
extern void func_0207f2bc(u32 mask);
extern void func_0206c6b0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206cdd0(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_0206ce98(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02150da8.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_02150da8.isBusy   = 1;
    data_02150da8.dmaNo    = dmaNo;
    data_02150da8.src      = (u32) src;
    data_02150da8.size     = size;
    data_02150da8.callback = callback;
    data_02150da8.arg      = arg;
    func_0206c6b0(dmaNo, (u32) src, size, 0);
    func_0206c858(dmaNo);

    e                             = func_0208112c();
    data_02150da8.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_02150da8.fifoIntrHandler = func_0207f3c0(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    func_0207f44c(0x200000, func_0206cdd0);
    func_0207f2bc(0x200000);
    func_0206cdd0();
    func_02081140(e);
}
void func_0206cdd0(void);
