/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e3884 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020e3884.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02144a58[];
extern u8 data_02144a6c[];
extern u8 data_02132e40[];
extern void func_020bdd88(u8 *p, s32 a);
extern u32 func_020038b8(u8 *p, u32 v);
extern u32 func_020f135c(u32 a);
extern void func_0205f050(u8 *d, u32 n, u8 *s, u32 a, ...);
extern u32 func_0207e5f0(u8 *s);
extern s32 func_02078c64(u32 a, u32 b);
extern void func_0208f804(u8 *p, u8 *p2, u32 a);
extern s32 func_020788cc(u32 a, u8 *b);
extern void func_0208f63c(u8 *p, u32 a, s16 b);
extern s32 func_0208e448(u8 *a, u32 b);
extern void func_020f12b8(s32 a, u8 *p);
extern void func_020e36ac(void);
extern void func_020e2b28(void);
extern void func_020e38d4(void);
void func_020e38e0(u8 *p, u8 *p2) {
    u32 *piv;
    u32 iv2;
    u8 buf[64];
    s32 t;

    func_020bdd88(p, 75);
    *(u32 *) (p + 500)   = (u32) func_020e36ac;
    *(u32 *) (p + 0x1f8) = (u32) func_020e2b28;
    *(u32 *) (p + 0x1f0) = (u32) func_020e38d4;
    *(u32 *) (p + 0x214) = func_020038b8(p2, 176);
    piv                  = *(u32 **) (p + 0x214);
    piv[0]               = func_020f135c(32);
    func_0205f050(buf, 64, data_02144a58, *(u32 *) (p + 0x1ec));
    piv[0x2a] = func_02078c64(func_0207e5f0(buf), 0);
    func_0205f050(buf, 64, data_02144a6c, *(u32 *) (p + 0x1ec));
    piv[0x2b] = func_02078c64(func_0207e5f0(buf), 0);
    func_0208f804(p, p2, 2);
    iv2 = func_020788cc(*(u32 *) (*(u8 **) (p + 0x1c) + 8) + 0x40, data_02132e40);
    func_0208f63c(p, 1, (s16) iv2);
    t         = func_0208e448(*(u8 **) (p + 0x74), piv[0x2a]);
    t         = func_0208e448(*(u8 **) (p + 0x74) + 36, piv[0x2b]);
    piv[0x28] = (u32) (*(u8 **) (p + 0x74) + 20);
    piv[0x29] = (u32) (*(u8 **) (p + 0x74) + 36) + 20;
    piv[2]    = (u32) ((s32) * (s16 *) ((u8 *) piv[0x29] + 4) << 12);
    func_020f12b8(32, p);
}
