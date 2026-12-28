/* compiler: 1.2/base */
/* func_02045a5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
} Obj;

extern s32 func_02036258(u8 *p);
extern void func_02027644(s32 a, u32 *b);
extern void func_02035fcc(s32 a, s32 b);
extern void func_0202706c(s32 a, u32 b);
extern void func_020358c8(u8 *p);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern s32 func_0203560c(u8 *p, u32 a);
extern s32 func_020354a8(u8 *p, u32 a);
extern void func_0202f9a0(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0202fa5c(u8 *p);
extern void func_0204f168(u8 *p, s32 a);
extern void func_0204e900(u8 *p, s32 a);

void func_0204573c(Obj *p) {
    s32 iv3;
    s32 iv4;
    s32 b;
    u16 uVar1;

    iv3 = func_02036258((u8 *) p);
    if (iv3 != 0) {
        func_02027644(iv3, (u32 *) ((u8 *) p + 0x3b4));
    }
    if (iv3 != 0 && p->unk_fc == 10) {
        func_02035fcc(iv3, (s16) (s32) (p->unk_88) * 1);
        func_0202706c(iv3, 0x14);
    }
    func_020358c8((u8 *) p);
    iv4 = func_02028714((u8 *) p, 0, 1);
    if (iv4 != 0) {
        b = 1;
        goto tst;
    }
    iv4 = func_0203560c((u8 *) p, 0);
    if (iv4 != 0) {
        b = 1;
        goto tst;
    }
    iv4 = func_020354a8((u8 *) p, 0);
    if (iv4 != 0) {
        b = 1;
        goto tst;
    }
    if (iv3 == 0) {
        func_0202f9a0((u8 *) p);
        func_02035fd8((u8 *) p);
        b = 1;
    } else {
        b = 0;
    }
tst:
    if (b != 0) {
        return;
    }
    iv3   = func_02036258((u8 *) p);
    uVar1 = p->unk_fc;
    if (uVar1 > 100) {
        func_02035fd8((u8 *) p);
        func_0202fa5c((u8 *) p);
        return;
    }
    if (iv3 != 0) {
        goto nz;
    }
    func_02035fd8((u8 *) p);
    func_0202f9a0((u8 *) p);
    return;
nz:
    if (uVar1 == 60) {
        func_0204f168((u8 *) p, iv3);
        return;
    }
    if (uVar1 == 100) {
        func_0204e900((u8 *) p, iv3);
        return;
    }
}
