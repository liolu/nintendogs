/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020754b0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_0208134c(void);
extern u32 func_02081360(u32 irq_flag);
extern void *func_020721dc(void *arc);
extern void *func_02071ea0(u32 fileId);
extern void func_02071e84(u32 fileId, void *mem);
extern void func_02072b70(void *mem, void *arc, u32 fileId);
void func_02072b70(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_0208134c();
    prev = func_020721dc(arc);
    if (mem == func_02071ea0(fileId)) {
        func_02071e84(fileId, 0);
    }
    func_020721dc(prev);
    func_02081360(irq);
}
