/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214fefc from https://github.com/RonyxDumb/mkds src/arm9/0214fefc_func_0214fefc.c (license: none), reused by
 * tools/donor_match.py */
extern int func_02002e00(void);
extern void func_020026a4(int param);
extern void func_0200237c(int a, int b, int c, int d);
extern volatile int data_0214e600;
extern int data_0214e604;
int func_02002b24(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02002e00()) {
        return 1;
    }
    data_0214e600 = 0;
    func_020026a4(0x3006000);
    p = &data_0214e600;
    while (!*p) {
    }
    *p            = 0;
    data_0214e604 = 0;
    func_0200237c(0, 2, 0, 0);
    func_020026a4((a & 0xff) | 0x2006100);
    func_020026a4((b & 0xffff) | 0x1010000);
    return 0;
}
