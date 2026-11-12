/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0212109c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0212109c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
extern u64 func_0205de3c(u32 a, u32 b);
u32 func_020fd508(u8 *param_1, s32 param_2) {
    u64 r = func_0205de3c(*(u32 *) (param_1 + 0x50) + param_2 + 1, *(u32 *) (param_1 + 0x3c));
    return (u32) (r >> 32);
}
