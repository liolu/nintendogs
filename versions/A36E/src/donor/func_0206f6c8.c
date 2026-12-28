/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02065af0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02065af0.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_02080448(void);
extern void func_0208045c(unsigned int);
extern int *func_0206f760(void);
extern void func_0206c260(int *dst, int *src, int len);
extern int data_0214d3f4;
extern int data_0214d4a4;
int func_0206f6c8(int *thiz) {
    int saved = func_02080448();
    int *r;
    if (data_0214d3f4 != 1) {
        func_0208045c(saved);
        return 0;
    }
    r = func_0206f760();
    if (r == 0 || *r != 0) {
        func_0208045c(saved);
        return 0;
    }
    func_0206c260(thiz, &data_0214d4a4, 0x9c);
    func_0208045c(saved);
    return 1;
}
