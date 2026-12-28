/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OS_JamMessage from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OS_JamMessage.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
extern int func_0208134c(void);
extern void func_02081360(int state);
extern void func_0207fc88(void *queue);
extern void func_0207fc08(void *queue);
extern long long _s32_div_f(int a, int b);
int func_02080480(char *q, void *msg, int flags) {
    int enabled = func_0208134c();
    void **slots;
    while (*(int *) (q + 0x14) <= *(int *) (q + 0x1c)) {
        if ((flags & 1) == 0) {
            func_02081360(enabled);
            return 0;
        }
        func_0207fc88(q);
    }
    *(int *) (q + 0x18)        = (int) (_s32_div_f(*(int *) (q + 0x18) + *(int *) (q + 0x14) - 1, *(int *) (q + 0x14)) >> 32);
    slots                      = *(void ***) (q + 0x10);
    slots[*(int *) (q + 0x18)] = msg;
    *(int *) (q + 0x1c)        = *(int *) (q + 0x1c) + 1;
    func_0207fc08(q + 8);
    func_02081360(enabled);
    return 1;
}
