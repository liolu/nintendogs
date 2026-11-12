/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02097a58 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097a58.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0212f5a0[];
extern u32 data_02141868;
extern void func_02002fa4(u32 *buf, u32 a, u32 b);
extern u32 func_02002e70(u32 *buf, u32 v);
u32 func_02097a10(s32 p0, u32 p1) {
    u32 buf[8];
    u8 *e = (u8 *) data_0212f5a0 + p0 * 8;
    u32 v = *(u32 *) e;
    u32 r;
    data_02141868 = v;
    func_02002fa4(buf, *(u32 *) (e + 4), v);
    r             = func_02002e70(buf, p1);
    data_02141868 = 0xffffffff;
    return r;
}
