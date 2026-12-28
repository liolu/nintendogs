/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060188 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02060188.c (license: MIT), reused
 * by tools/donor_match.py */
extern void func_020681dc(const void *src, void *dst, unsigned int size);
int func_0206a62c(unsigned char *dst, unsigned short a1, unsigned char a2, unsigned int a3, unsigned int a4) {
    unsigned char hdr = 6;
    unsigned short s  = a1;
    unsigned char *p1, *p2, *p3, *p4;
    func_020681dc(&hdr, dst, 1);
    p1 = dst + 1;
    func_020681dc(&s, p1, 2);
    p2 = p1 + 2;
    func_020681dc(&a2, p2, 1);
    p3 = p2 + 1;
    func_020681dc(&a3, p3, 4);
    p4 = p3 + 4;
    func_020681dc(&a4, p4, 4);
    return (p4 + 4) - dst;
}
