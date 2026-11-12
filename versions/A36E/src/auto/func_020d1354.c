/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f3b00 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020f3b00.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern u8 *data_0215493c;
u32 func_020d1354(void) {
    s32 x = *(s32 *) (data_0215493c + 0xc);
    return (u32) ((s32) (((s64) (x) * (0x19a) + 0x800) >> 12));
}
