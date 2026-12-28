/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006b48 from projets/code-lyoko/src/donor/func_02006b48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_0206788c(u32 dmaNo);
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
extern UnkGxCmdDmaState data_02153788;
extern void func_0207a518(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_0207a48c(u32 mask);
extern void func_0207a388(u32 mask);
extern void func_020676e4(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_02067e04(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_02067ecc(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02153788.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_02153788.isBusy   = 1;
    data_02153788.dmaNo    = dmaNo;
    data_02153788.src      = (u32) src;
    data_02153788.size     = size;
    data_02153788.callback = callback;
    data_02153788.arg      = arg;
    func_020676e4(dmaNo, (u32) src, size, 0);
    func_0206788c(dmaNo);

    e                             = func_0207c414();
    data_02153788.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_02153788.fifoIntrHandler = func_0207a48c(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    func_0207a518(0x200000, func_02067e04);
    func_0207a388(0x200000);
    func_02067e04();
    func_0207c428(e);
}
extern void func_02067e04(void);
