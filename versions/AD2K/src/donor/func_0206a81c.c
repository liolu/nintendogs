/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206035c from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_0206035c.c (license: MIT), reused
 * by tools/donor_match.py */
extern void func_020681dc(const void *src, void *dst, unsigned int size);
int func_0206a81c(unsigned char *dst, unsigned short a1, unsigned char a2, unsigned short a3, unsigned short a4,
                  unsigned short a5) {
    unsigned char hdr = 3;
    unsigned short s  = a1;
    unsigned char *p1, *p2, *p3, *p4, *p5;
    func_020681dc(&hdr, dst, 1);
    p1 = dst + 1;
    func_020681dc(&s, p1, 2);
    p2 = p1 + 2;
    func_020681dc(&a2, p2, 1);
    p3 = p2 + 1;
    func_020681dc(&a3, p3, 2);
    p4 = p3 + 2;
    func_020681dc(&a4, p4, 2);
    p5 = p4 + 2;
    func_020681dc(&a5, p5, 2);
    return (p5 + 2) - dst;
}
