/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02065af0_usa from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02065af0_usa.c (license: MIT),
 * reused by tools/donor_match.py */
extern int func_0208134c(void);
extern void func_02081360(unsigned int);
extern int *func_020704c8(void);
extern void func_0206cfc8(int *dst, int *src, int len);
extern int data_02151554;
extern int data_02151604;
int func_02070430(int *thiz) {
    int saved = func_0208134c();
    int *r;
    if (data_02151554 != 1) {
        func_02081360(saved);
        return 0;
    }
    r = func_020704c8();
    if (r == 0 || *r != 0) {
        func_02081360(saved);
        return 0;
    }
    func_0206cfc8(thiz, &data_02151604, 0x9c);
    func_02081360(saved);
    return 1;
}
