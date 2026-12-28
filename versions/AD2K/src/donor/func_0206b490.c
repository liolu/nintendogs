/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02065af0_usa from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02065af0_usa.c (license: MIT),
 * reused by tools/donor_match.py */
extern int func_0207c414(void);
extern void func_0207c428(unsigned int);
extern int *func_0206b528(void);
extern void func_02068028(int *dst, int *src, int len);
extern int data_02153854;
extern int data_02153904;
int func_0206b490(int *thiz) {
    int saved = func_0207c414();
    int *r;
    if (data_02153854 != 1) {
        func_0207c428(saved);
        return 0;
    }
    r = func_0206b528();
    if (r == 0 || *r != 0) {
        func_0207c428(saved);
        return 0;
    }
    func_02068028(thiz, &data_02153904, 0x9c);
    func_0207c428(saved);
    return 1;
}
