/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020099b0 from code-lyoko/src/donor/func_020099b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0207c414(void);
extern void func_0207c428(int state);
extern void func_0207ace8(void *queue);
extern void func_0207ac68(void *queue);
extern long long _s32_div_f(int a, int b);
int func_0207b640(char *q, void *msg, int flags) {
    int enabled = func_0207c414();
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_0207c428(enabled);
            return 0;
        }
        func_0207ace8(q);
    }
    (*(void ***) (q + 0x10))[(int) (_s32_div_f(*(int *) (q + 0x18) + *(int *) (q + 0x1c), *(int *) (q + 0x14)) >> 32)] =
        msg;
    *(int *) (q + 0x1c) = *(int *) (q + 0x1c) + 1;
    func_0207ac68(q + 8);
    func_0207c428(enabled);
    return 1;
}
