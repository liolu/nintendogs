/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205f2c0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_0205f2c0.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_0206b2f8(void);
extern int func_0206b560(void);
extern int func_0206b570(void);
extern int func_0206a81c(int p0, unsigned short mask, unsigned char e2, short a, int b, int c);
int func_02069748(char *obj, int idx, int p2) {
    unsigned char *e;
    unsigned short mask;
    int a, b, c, r;

    r    = 0;
    e    = (unsigned char *) (obj + 0x1d4 + idx * 0x68);
    mask = (unsigned short) (1 << idx);
    if (e[0] == 2 && e[1] == 2) {
        a    = func_0206b2f8();
        b    = func_0206b560();
        c    = func_0206b570();
        r    = func_0206a81c(p2, mask, e[2], (short) a, b, c);
        e[0] = 1;
    }
    return r;
}
