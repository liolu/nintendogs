/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020582c8 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_020582c8.c (license: MIT), reused
 * by tools/donor_match.py */
struct S57f38 {
    char unk_00[0x90];
    unsigned char *base;
    int pad88[1];
    int idx;
};
void func_0207faa0(struct S57f38 *c, int v) {
    c->idx                      = v;
    *(int *) (c->base + c->idx) = 0x597dfbd9;
}
