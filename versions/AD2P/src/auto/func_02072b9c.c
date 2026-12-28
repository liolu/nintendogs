/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02075a00 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_0208112c(void);
extern u32 func_02081140(u32 irq_flag);
extern void *func_02072208(void *arc);
extern void *func_02071ecc(u32 fileId);
extern void func_02071eb0(u32 fileId, void *mem);
extern void func_02072b9c(void *mem, void *arc, u32 fileId);
void func_02072b9c(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_0208112c();
    prev = func_02072208(arc);
    if (mem == func_02071ecc(fileId)) {
        func_02071eb0(fileId, 0);
    }
    func_02072208(prev);
    func_02081140(irq);
}
