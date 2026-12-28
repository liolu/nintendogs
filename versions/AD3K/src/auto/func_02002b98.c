/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021541dc from https://github.com/RonyxDumb/mkds src/arm9/0214fefc_func_0214fefc.c (license: none), reused by
 * tools/donor_match.py */
extern int func_02002e74(void);
extern void func_02002718(int param);
extern void func_020023e8(int a, int b, int c, int d);
extern int data_02151e20;
extern int data_02151e24;
int func_02002b98(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02002e74()) {
        return 1;
    }
    data_02151e20 = 0;
    func_02002718(0x3006000);
    p = &data_02151e20;
    while (!*p) {
    }
    *p            = 0;
    data_02151e24 = 0;
    func_020023e8(0, 2, 0, 0);
    func_02002718((a & 0xff) | 0x2006100);
    func_02002718((b & 0xffff) | 0x1010000);
    return 0;
}
