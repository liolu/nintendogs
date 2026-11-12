/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208ec84 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0208ec84.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_02068624(void *a, u8 *b, u32 *c);
extern u32 func_020685e0(u32 *a, u8 *b);
void func_0208ea3c(u8 *param_1, void *param_2, u32 *param_3) {
    u32 loc[3];
    func_02068624(param_2, param_1 + 48, loc);
    param_3[0] = func_020685e0(loc, param_1 + 96);
    param_3[1] = func_020685e0(loc, param_1 + 84);
    param_3[2] = func_020685e0(loc, param_1 + 72);
}
