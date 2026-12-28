/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205b470 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205b470.c (license: MIT), reused
 * by tools/donor_match.py */
extern unsigned int func_0207c414(void);
extern void func_0207c428(unsigned int savedState);
extern void func_0207ace8(void *);
extern char data_02152ec0[];
typedef unsigned short u16;
typedef unsigned int u32;
int func_020606bc(void) {
    int *g             = (int *) data_02152ec0;
    unsigned int saved = func_0207c414();
    if (g[0x45] & 4) {
        do {
            func_0207ace8((char *) g + 0x10c);
        } while (g[0x45] & 4);
    }
    func_0207c428(saved);
    return *(int *) g[0] == 0;
}
