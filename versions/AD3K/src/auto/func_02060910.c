/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02104294 from sims-2-the/src/auto/func_02104294.c (close code in another game of this workspace), adapted by gamesim.py
 */
/* there: func_0205b1e8 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_0205b1e8.c (license: MIT),
 * reused by tools/donor_match.py */
extern unsigned int func_0207c414(void);
extern void func_0207c428(unsigned int);
extern void func_0207c490(void);
extern void func_0207ace8(void *p);
typedef struct {
    int *f0;
    char pad4[4];
    int f8;
    int fc;
    int f10;
    unsigned int more_587[1];
    int f14;
} G;
extern G data_02152ec0;
void func_02060910(int a0, int a1) {
    int gi         = (int) &data_02152ec0;
    unsigned int s = func_0207c414();
    G *g           = (G *) gi;
    if (g->f8 == a0) {
        if (g->f14 != a1) {
            func_0207c490();
        }
    } else {
        while (*(volatile int *) &g->f8 != -3) {
            func_0207ace8(&g->f10);
        }
        g->f8  = a0;
        g->f14 = a1;
    }
    {
        int *pc = (int *) ((gi + 0xc));
        *pc     = *pc + 1;
    }
    *g->f0 = 0;
    func_0207c428(s);
}
