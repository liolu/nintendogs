/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02045168 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0204/func_02045168.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
extern int func_020812f0(void *p);
extern void func_02081334(void *p, int r);
extern void func_02081284(void *p, void *q);
void func_0207c960(void *a, void *b) {
    u8 *ra = (u8 *) a;
    u8 *rb = (u8 *) b;
    int r;
    r = func_020812f0(rb + 8);
    while (r != 0) {
        func_02081334(ra + 0x14, r);
        r = func_020812f0(rb + 8);
    }
    r = func_020812f0(rb + 0x10);
    while (r != 0) {
        func_02081334(ra + 0x14, r);
        r = func_020812f0(rb + 0x10);
    }
    func_02081284(ra + 4, b);
    func_02081334(ra + 0xc, (int) b);
}
