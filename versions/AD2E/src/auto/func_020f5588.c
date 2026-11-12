/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e3884 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020e3884.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02149bb4[];
extern u8 data_02149bc8[];
extern u8 data_021315c0[];
extern void func_020a7924(u8 *p, s32 a);
extern u32 func_020038a8(u8 *p, u32 v);
extern u32 func_02102fd0(u32 a);
extern void func_0205ece8(u8 *d, u32 n, u8 *s, u32 a, ...);
extern u32 func_0207e0d0(u8 *s);
extern s32 func_02078714(u32 a, u32 b);
extern void func_020ca9b8(u8 *p, u8 *p2, u32 a);
extern s32 func_0207837c(u32 a, u8 *b);
extern void func_020ca7f0(u8 *p, u32 a, s16 b);
extern s32 func_020c95fc(u8 *a, u32 b);
extern void func_02102f2c(s32 a, u8 *p);
extern void func_020f5354(void);
extern void func_020f47d4(void);
extern void func_020f557c(void);
void func_020f5588(u8 *p, u8 *p2) {
    u32 *piv;
    u32 iv2;
    u8 buf[64];
    s32 t;

    func_020a7924(p, 75);
    *(u32 *) (p + 500)   = (u32) func_020f5354;
    *(u32 *) (p + 0x1f8) = (u32) func_020f47d4;
    *(u32 *) (p + 0x1f0) = (u32) func_020f557c;
    *(u32 *) (p + 0x214) = func_020038a8(p2, 176);
    piv                  = *(u32 **) (p + 0x214);
    piv[0]               = func_02102fd0(32);
    func_0205ece8(buf, 64, data_02149bb4, *(u32 *) (p + 0x1ec));
    piv[0x2a] = func_02078714(func_0207e0d0(buf), 0);
    func_0205ece8(buf, 64, data_02149bc8, *(u32 *) (p + 0x1ec));
    piv[0x2b] = func_02078714(func_0207e0d0(buf), 0);
    func_020ca9b8(p, p2, 2);
    iv2 = func_0207837c(*(u32 *) (*(u8 **) (p + 0x1c) + 8) + 0x40, data_021315c0);
    func_020ca7f0(p, 1, (s16) iv2);
    t         = func_020c95fc(*(u8 **) (p + 0x74), piv[0x2a]);
    t         = func_020c95fc(*(u8 **) (p + 0x74) + 36, piv[0x2b]);
    piv[0x28] = (u32) (*(u8 **) (p + 0x74) + 20);
    piv[0x29] = (u32) (*(u8 **) (p + 0x74) + 36) + 20;
    piv[2]    = (u32) ((s32) * (s16 *) ((u8 *) piv[0x29] + 4) << 12);
    func_02102f2c(32, p);
}
