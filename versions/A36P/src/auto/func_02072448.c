/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020754b0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_02080b08(void);
extern u32 func_02080b1c(u32 irq_flag);
extern void *func_02071ab4(void *arc);
extern void *func_02071778(u32 fileId);
extern void func_0207175c(u32 fileId, void *mem);
extern void func_02072448(void *mem, void *arc, u32 fileId);
void func_02072448(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_02080b08();
    prev = func_02071ab4(arc);
    if (mem == func_02071778(fileId)) {
        func_0207175c(fileId, 0);
    }
    func_02071ab4(prev);
    func_02080b1c(irq);
}
