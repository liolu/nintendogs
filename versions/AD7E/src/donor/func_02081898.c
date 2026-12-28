/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0204a108 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0204/func_0204a108.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
extern int func_02086228(void *p);
extern void func_0208626c(void *p, int r);
extern void func_020861bc(void *p, void *q);
void func_02081898(void *a, void *b) {
    u8 *ra = (u8 *) a;
    u8 *rb = (u8 *) b;
    int r;
    r = func_02086228(rb + 8);
    while (r != 0) {
        func_0208626c(ra + 0x14, r);
        r = func_02086228(rb + 8);
    }
    r = func_02086228(rb + 0x10);
    while (r != 0) {
        func_0208626c(ra + 0x14, r);
        r = func_02086228(rb + 0x10);
    }
    func_020861bc(ra + 4, b);
    func_0208626c(ra + 0xc, (int) b);
}
