/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060410 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_02060410.c (license: MIT), reused
 * by tools/donor_match.py */
extern unsigned int func_0208134c(void);
extern void func_02081360(unsigned int savedState);
extern void func_0207fc88(void *);
extern char data_02150bc0[];
typedef unsigned short u16;
typedef unsigned int u32;
int func_0206565c(void) {
    int *g             = (int *) data_02150bc0;
    unsigned int saved = func_0208134c();
    if (g[0x45] & 4) {
        do {
            func_0207fc88((char *) g + 0x10c);
        } while (g[0x45] & 4);
    }
    func_02081360(saved);
    return *(int *) g[0] == 0;
}
