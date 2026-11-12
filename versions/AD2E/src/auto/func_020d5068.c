/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02099fc0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02099fc0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
extern u8 *data_02159e68;
extern void func_0200718c(u32 *a, u32 *b);
extern u64 func_020cd01c(u32 *a, u32 *b, u32 *c);
u64 func_020d5068(void) {
    u32 a[4];
    u32 b[3];
    func_0200718c(a, b);
    return func_020cd01c((u32 *) (data_02159e68 + 0x10), a, b);
}
