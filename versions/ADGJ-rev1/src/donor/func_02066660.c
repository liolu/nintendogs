/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ffd0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205ffd0.c (license: MIT), reused
 * by tools/donor_match.py */
extern unsigned int func_0208120c(void);
extern void func_02081220(unsigned int savedState);
extern void func_0207fcb8(void *);
extern char data_0214e180[];
typedef unsigned short u16;
typedef unsigned int u32;
int func_02066660(void) {
    int *g             = (int *) data_0214e180;
    unsigned int saved = func_0208120c();
    if (g[13] & 4) {
        do {
            func_0207fcb8((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_02081220(saved);
    return *(int *) g[0] == 0;
}
