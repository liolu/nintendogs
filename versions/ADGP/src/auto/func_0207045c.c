/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206078c from projets/children-of-mana/src/auto/func_0206078c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern int func_0208112c(void);
extern void func_02081140(unsigned int);
extern int *func_020704f4(void);
extern void func_0206cff4(int *dst, int *src, int len);
extern int data_02150e74;
extern int data_02150f24;
int func_0207045c(int *thiz) {
    int saved = func_0208112c();
    int *r;
    if (data_02150e74 != 1) {
        func_02081140(saved);
        return 0;
    }
    r = func_020704f4();
    if (r == 0 || *r != 0) {
        func_02081140(saved);
        return 0;
    }
    func_0206cff4(thiz, &data_02150f24, 0x9c);
    func_02081140(saved);
    return 1;
}
