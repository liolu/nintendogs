/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02065af0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02065af0.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_02080b08(void);
extern void func_02080b1c(unsigned int);
extern int *func_0206fd04(void);
extern void func_0206c804(int *dst, int *src, int len);
extern int data_02150f54;
extern int data_02151004;
int func_0206fc6c(int *thiz) {
    int saved = func_02080b08();
    int *r;
    if (data_02150f54 != 1) {
        func_02080b1c(saved);
        return 0;
    }
    r = func_0206fd04();
    if (r == 0 || *r != 0) {
        func_02080b1c(saved);
        return 0;
    }
    func_0206c804(thiz, &data_02151004, 0x9c);
    func_02080b1c(saved);
    return 1;
}
