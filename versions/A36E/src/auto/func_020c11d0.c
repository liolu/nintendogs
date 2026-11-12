/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e3884 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020e3884.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_0213f390[];
extern u8 data_0213f3a4[];
extern u8 data_0212f050[];
extern void func_02104f8c(u8 *p, s32 a);
extern u32 func_020038a8(u8 *p, u32 v);
extern u32 func_020cebe0(u32 a);
extern void func_0205ebd4(u8 *d, u32 n, u8 *s, u32 a, ...);
extern u32 func_0207d86c(u8 *s);
extern s32 func_02077eb0(u32 a, u32 b);
extern void func_0208d164(u8 *p, u8 *p2, u32 a);
extern s32 func_02077b18(u32 a, u8 *b);
extern void func_0208cf9c(u8 *p, u32 a, s16 b);
extern s32 func_0208bda8(u8 *a, u32 b);
extern void func_020ceb3c(s32 a, u8 *p);
extern void func_020c0f9c(void);
extern void func_020c041c(void);
extern void func_020c11c4(void);
void func_020c11d0(u8 *p, u8 *p2) {
    u32 *piv;
    u32 iv2;
    u8 buf[64];
    s32 t;

    func_02104f8c(p, 75);
    *(u32 *) (p + 500)   = (u32) func_020c0f9c;
    *(u32 *) (p + 0x1f8) = (u32) func_020c041c;
    *(u32 *) (p + 0x1f0) = (u32) func_020c11c4;
    *(u32 *) (p + 0x214) = func_020038a8(p2, 176);
    piv                  = *(u32 **) (p + 0x214);
    piv[0]               = func_020cebe0(32);
    func_0205ebd4(buf, 64, data_0213f390, *(u32 *) (p + 0x1ec));
    piv[0x2a] = func_02077eb0(func_0207d86c(buf), 0);
    func_0205ebd4(buf, 64, data_0213f3a4, *(u32 *) (p + 0x1ec));
    piv[0x2b] = func_02077eb0(func_0207d86c(buf), 0);
    func_0208d164(p, p2, 2);
    iv2 = func_02077b18(*(u32 *) (*(u8 **) (p + 0x1c) + 8) + 0x40, data_0212f050);
    func_0208cf9c(p, 1, (s16) iv2);
    t         = func_0208bda8(*(u8 **) (p + 0x74), piv[0x2a]);
    t         = func_0208bda8(*(u8 **) (p + 0x74) + 36, piv[0x2b]);
    piv[0x28] = (u32) (*(u8 **) (p + 0x74) + 20);
    piv[0x29] = (u32) (*(u8 **) (p + 0x74) + 36) + 20;
    piv[2]    = (u32) ((s32) * (s16 *) ((u8 *) piv[0x29] + 4) << 12);
    func_020ceb3c(32, p);
}
