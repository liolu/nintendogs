/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e2424 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020e2424.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern void func_020c022c(u32 *dst, u32 *src);
extern void func_020bfdd0(u32 *a, u32 *b, u32 *c, s32 d);
extern void func_020bffb4(u32 *a, u32 *b);
void func_020bfd74(u32 *param_1, u32 *param_2, u32 *param_3, s32 param_4) {
    u32 a[4];
    u32 b[4];
    u32 c[4];

    func_020c022c(a, param_1);
    func_020c022c(b, param_2);
    func_020bfdd0(a, b, c, param_4);
    func_020bffb4(c, param_3);
}
