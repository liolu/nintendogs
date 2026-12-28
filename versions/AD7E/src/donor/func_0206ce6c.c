/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200bae8 from projets/code-lyoko/src/donor/func_0200bae8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_0206c82c(u32 dmaNo);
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
extern UnkGxCmdDmaState data_02151488;
extern void func_0207f4b8(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_0207f42c(u32 mask);
extern void func_0207f328(u32 mask);
extern void func_0206c684(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_0206cda4(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_0206ce6c(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_02151488.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_02151488.isBusy   = 1;
    data_02151488.dmaNo    = dmaNo;
    data_02151488.src      = (u32) src;
    data_02151488.size     = size;
    data_02151488.callback = callback;
    data_02151488.arg      = arg;
    func_0206c684(dmaNo, (u32) src, size, 0);
    func_0206c82c(dmaNo);

    e                             = func_0208134c();
    data_02151488.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_02151488.fifoIntrHandler = func_0207f42c(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    func_0207f4b8(0x200000, func_0206cda4);
    func_0207f328(0x200000);
    func_0206cda4();
    func_02081360(e);
}
extern void func_0206cda4(void);
