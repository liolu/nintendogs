/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02081678 from projets/nintendogs-dachshund/src/donor/func_02081678.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
extern int func_02086008(void *p);
extern void func_0208604c(void *p, int r);
extern void func_02085f9c(void *p, void *q);
void func_02081678(void *a, void *b) {
    u8 *ra = (u8 *) a;
    u8 *rb = (u8 *) b;
    int r;
    r = func_02086008(rb + 8);
    while (r != 0) {
        func_0208604c(ra + 0x14, r);
        r = func_02086008(rb + 8);
    }
    r = func_02086008(rb + 0x10);
    while (r != 0) {
        func_0208604c(ra + 0x14, r);
        r = func_02086008(rb + 0x10);
    }
    func_02085f9c(ra + 4, b);
    func_0208604c(ra + 0xc, (int) b);
}
