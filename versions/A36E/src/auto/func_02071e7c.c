/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020754b0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_02080448(void);
extern u32 func_0208045c(u32 irq_flag);
extern void *func_02071510(void *arc);
extern void *func_020711d4(u32 fileId);
extern void func_020711b8(u32 fileId, void *mem);
extern void func_02071e7c(void *mem, void *arc, u32 fileId);
void func_02071e7c(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_02080448();
    prev = func_02071510(arc);
    if (mem == func_020711d4(fileId)) {
        func_020711b8(fileId, 0);
    }
    func_02071510(prev);
    func_0208045c(irq);
}
