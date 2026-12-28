/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ffd0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205ffd0.c (license: MIT), reused
 * by tools/donor_match.py */
extern unsigned int func_020b0e80(void);
extern void func_020b0e94(unsigned int savedState);
extern void func_020af92c(void *);
extern char data_0214ff20[];
typedef unsigned short u16;
typedef unsigned int u32;
int func_02096278(void) {
    int *g             = (int *) data_0214ff20;
    unsigned int saved = func_020b0e80();
    if (g[13] & 4) {
        do {
            func_020af92c((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_020b0e94(saved);
    return *(int *) g[0] == 0;
}
