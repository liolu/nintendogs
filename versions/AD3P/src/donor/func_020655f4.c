/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ffd0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205ffd0.c (license: MIT), reused
 * by tools/donor_match.py */
extern unsigned int func_0208112c(void);
extern void func_02081140(unsigned int savedState);
extern void func_0207fb90(void *);
extern char data_02150520[];
typedef unsigned short u16;
typedef unsigned int u32;
int func_020655f4(void) {
    int *g             = (int *) data_02150520;
    unsigned int saved = func_0208112c();
    if (g[13] & 4) {
        do {
            func_0207fb90((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_02081140(saved);
    return *(int *) g[0] == 0;
}
