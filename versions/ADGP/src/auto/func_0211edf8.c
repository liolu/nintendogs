/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211ee6c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0211ee6c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u32 vu32;
extern u8 *data_0215bca8;
extern s32 func_02121010(u32 p);
void func_0211edf8(u32 param_1) {
    s32 x = func_02121010(param_1);
    s32 r = x % 96;
    s32 t = -0x20 - r;

    if (*(u32 *) (data_0215bca8 + 0xac) == 3) {
        t = 0;
    }
    *(vu32 *) 0x04001018 = 0x01ff0000 & (t << 16);
}
