/* compiler: 1.2/base */
/* func_020c0424 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

extern s32 func_02044644(s32 a);
extern s32 func_01ffda04(s32 a);
extern void func_02108e40(u8 *p, s32 a, s32 *b);
extern void func_0210aab4(u8 *p, s32 *a, s32 *b);
extern void func_0210a8c8(u8 *p);
extern void func_0210a6f8(u8 *p);
extern void func_0211c8e0(u8 *p, u32 i, s32 *out);
extern s32 func_02092d80(s32 g, s32 *p, s32 v);
extern u32 func_0210fc04(u8 *p, u32 a);
extern u32 func_02033dbc(s32 a);
extern u32 func_0210fd90(u8 *p);

u32 func_0210a3a4(Obj *p) {
    Unk1 *iv;
    s32 A[3];
    s32 B[3];
    s32 C[3];
    s32 r6;
    s32 bv;
    s32 g;
    s32 r;

    iv = (Unk1 *) (p->unk_214);
    func_02044644(p->unk_9c);
    r6 = func_01ffda04(p->unk_98);
    if (r6 != 0) {
        func_02108e40((u8 *) p, r6, A);
    }
    if (iv->unk_1c == 0) {
        func_0210aab4((u8 *) p, 0, A);
    } else {
        func_0210aab4((u8 *) p, A, 0);
    }
    func_0210a8c8((u8 *) p);
    func_0210a6f8((u8 *) p);
    iv = (Unk1 *) (p->unk_214);
    g  = func_02044644(p->unk_9c);
    func_0211c8e0((u8 *) iv, 1, B);
    func_0211c8e0((u8 *) iv, 2, C);
    r = func_02092d80(g, B, 0xe66);
    if (r != 0) {
        bv = 1;
    } else {
        r  = func_02092d80(g, C, 0xe66);
        bv = (r != 0);
    }
    if (bv) {
        return func_0210fc04((u8 *) p, 0x2ccc);
    }
    r = func_02033dbc(r6);
    if (r != 0) {
        return r;
    }
    return func_0210fd90((u8 *) p);
}
