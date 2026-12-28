/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214fefc from https://github.com/RonyxDumb/mkds src/arm9/0214fefc_func_0214fefc.c (license: none), reused by
 * tools/donor_match.py */
extern int func_02002e70(void);
extern void func_02002714(int param);
extern void func_020023e4(int a, int b, int c, int d);
extern int data_0214ef00;
extern int data_0214ef04;
int func_02002b94(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_02002e70()) {
        return 1;
    }
    data_0214ef00 = 0;
    func_02002714(0x3006000);
    p = &data_0214ef00;
    while (!*p) {
    }
    *p            = 0;
    data_0214ef04 = 0;
    func_020023e4(0, 2, 0, 0);
    func_02002714((a & 0xff) | 0x2006100);
    func_02002714((b & 0xffff) | 0x1010000);
    return 0;
}
