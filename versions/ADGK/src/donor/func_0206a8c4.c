/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060404 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02060404.c (license: MIT), reused
 * by tools/donor_match.py */
extern void func_020681dc(const void *src, int off, int size);
int func_0206a8c4(int off, short b, int c, int d, int e) {
    unsigned char tag = 2;
    short val         = b;
    int c1, c2, c3, c4;
    func_020681dc(&tag, off, 1);
    c1 = off + 1;
    func_020681dc(&val, c1, 2);
    c2 = c1 + 2;
    func_020681dc(&c, c2, 1);
    c3 = c2 + 1;
    func_020681dc(&d, c3, 2);
    c4 = c3 + 2;
    func_020681dc(&e, c4, 2);
    return c4 + 2 - off;
}
