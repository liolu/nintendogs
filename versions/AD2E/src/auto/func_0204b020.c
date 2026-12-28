/* compiler: 1.2/base */
/* func_0204b340 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;

extern s32 func_02036258(u8 *p);
extern void func_0204d5d4(u8 *p, s32 a);
extern void func_020358c8(u8 *p);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern s32 func_0203560c(u8 *p, u32 a);
extern s32 func_020354a8(u8 *p, u32 a);
extern void func_02035fd8(u8 *p);
extern void func_0202f9a0(u8 *p);

void func_0204b020(u8 *param_1) {
    u8 *obj;
    s32 iVar2;
    s32 iVar3;
    s32 t;
    s32 bres;

    obj   = param_1;
    iVar2 = func_02036258(obj);
    func_0204d5d4(obj, iVar2);
    func_020358c8(obj);
    iVar3 = func_02028714(obj, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    if (func_0203560c(obj, 0) != 0) {
        return;
    }
    if (func_020354a8(obj, 0) != 0) {
        return;
    }
    if (iVar2 == 0) {
        goto tail;
    }
    iVar3 = ((Obj *) iVar2)->unk_ea;
    if (iVar3 < 0x282) {
        goto z1;
    }
    if (iVar3 <= 644) {
        t = 1;
        goto j1;
    }
z1:
    t = 0;
j1:
    if (t != 0) {
        bres = 1;
        goto done;
    }
    if (iVar3 < 0x259) {
        goto z2;
    }
    if (iVar3 <= 0x25f) {
        t = 1;
        goto j2;
    }
z2:
    t = 0;
j2:
    if (t == 0) {
        goto l108;
    }
    iVar3 = ((Obj *) iVar2)->unk_ee;
    if (iVar3 < 0x282) {
        goto z3;
    }
    if (iVar3 <= 644) {
        t = 1;
        goto j3;
    }
z3:
    t = 0;
j3:
    if (t != 0) {
        bres = 1;
        goto done;
    }
l108:
    bres = 0;
done:
    if (bres) {
        return;
    }
tail:
    func_02035fd8(obj);
    func_0202f9a0(obj);
}
