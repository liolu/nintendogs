/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02065af0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02065af0.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_020b0e80(void);
extern void func_020b0e94(unsigned int);
extern int *func_020a1178(void);
extern void func_0209dc1c(int *dst, int *src, int len);
extern int data_02150874;
extern int data_02150924;
int func_020a10e0(int *thiz) {
    int saved = func_020b0e80();
    int *r;
    if (data_02150874 != 1) {
        func_020b0e94(saved);
        return 0;
    }
    r = func_020a1178();
    if (r == 0 || *r != 0) {
        func_020b0e94(saved);
        return 0;
    }
    func_0209dc1c(thiz, &data_02150924, 0x9c);
    func_020b0e94(saved);
    return 1;
}
