/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a3a4 from projets/nintendogs-shiba-friends/src/donor/func_0210a3a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_02044ca0(s32 a);
extern s32 func_01ffdb08(s32 a);
extern void func_020bef2c(u8 *p, s32 a, s32 *b);
extern void func_020c0ba0(u8 *p, s32 *a, s32 *b);
extern void func_020c09b4(u8 *p);
extern void func_020c07e4(u8 *p);
extern void func_020d34c8(u8 *p, u32 i, s32 *out);
extern s32 func_020ab034(s32 g, s32 *p, s32 v);
extern u32 func_020c5e9c(u8 *p, u32 a);
extern u32 func_020341d8(s32 a);
extern u32 func_020c6028(u8 *p);
u32 func_020c0490(u8 *p) {
    u8 *iv;
    s32 A[3];
    s32 B[3];
    s32 C[3];
    s32 r6;
    s32 bv;
    s32 g;
    s32 r;

    iv = *(u8 **) (p + 0x214);
    func_02044ca0(*(s16 *) (p + 156));
    r6 = func_01ffdb08(*(s16 *) (p + 152));
    if (r6 != 0) {
        func_020bef2c(p, r6, A);
    }
    if (*(s32 *) (iv + 0x1c) == 0) {
        func_020c0ba0(p, 0, A);
    } else {
        func_020c0ba0(p, A, 0);
    }
    func_020c09b4(p);
    func_020c07e4(p);
    iv = *(u8 **) (p + 0x214);
    g  = func_02044ca0(*(s16 *) (p + 156));
    func_020d34c8(iv, 1, B);
    func_020d34c8(iv, 2, C);
    r = func_020ab034(g, B, 0xe66);
    if (r != 0) {
        bv = 1;
    } else {
        r  = func_020ab034(g, C, 0xe66);
        bv = (r != 0);
    }
    if (bv) {
        return func_020c5e9c(p, 0x2ccc);
    }
    r = func_020341d8(r6);
    if (r != 0) {
        return r;
    }
    return func_020c6028(p);
}
