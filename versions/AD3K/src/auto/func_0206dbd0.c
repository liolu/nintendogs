/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02070aa8 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 irq_flag);
extern void *func_0206d23c(void *arc);
extern void *func_0206cf00(u32 fileId);
extern void func_0206cee4(u32 fileId, void *mem);
extern void func_0206dbd0(void *mem, void *arc, u32 fileId);
void func_0206dbd0(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_0207c414();
    prev = func_0206d23c(arc);
    if (mem == func_0206cf00(fileId)) {
        func_0206cee4(fileId, 0);
    }
    func_0206d23c(prev);
    func_0207c428(irq);
}
