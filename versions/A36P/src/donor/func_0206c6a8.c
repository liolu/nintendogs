/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ba68 from projets/code-lyoko/src/donor/func_0200ba68.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_0206c068(u32 dmaNo);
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
extern UnkGxCmdDmaState data_02150e88;
extern void func_0207eda4(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_0207ed18(u32 mask);
extern void func_0207ec14(u32 mask);
extern void func_0206bec0(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206c5e0(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_0206c6a8(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02150e88.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_02150e88.isBusy   = 1;
    data_02150e88.dmaNo    = dmaNo;
    data_02150e88.src      = (u32) src;
    data_02150e88.size     = size;
    data_02150e88.callback = callback;
    data_02150e88.arg      = arg;
    func_0206bec0(dmaNo, (u32) src, size, 0);
    func_0206c068(dmaNo);

    e                             = func_02080b08();
    data_02150e88.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_02150e88.fifoIntrHandler = func_0207ed18(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    func_0207eda4(0x200000, func_0206c5e0);
    func_0207ec14(0x200000);
    func_0206c5e0();
    func_02080b1c(e);
}
extern void func_0206c5e0(void);
