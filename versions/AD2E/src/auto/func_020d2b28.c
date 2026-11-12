/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02097a58 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097a58.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02130ea8[];
extern u32 data_02143c58;
extern void func_02002f94(u32 *buf, u32 a, u32 b);
extern u32 func_02002e60(u32 *buf, u32 v);
u32 func_020d2b28(s32 p0, u32 p1) {
    u32 buf[8];
    u8 *e = (u8 *) data_02130ea8 + p0 * 8;
    u32 v = *(u32 *) e;
    u32 r;
    data_02143c58 = v;
    func_02002f94(buf, *(u32 *) (e + 4), v);
    r             = func_02002e60(buf, p1);
    data_02143c58 = 0xffffffff;
    return r;
}
