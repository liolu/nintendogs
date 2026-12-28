/* compiler: 1.2/base */
/* func_ov003_0219a368_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x488];
    u32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

extern u8 *func_0203159c(u8 *p);
extern s32 func_020c2ffc(u8 *p);
extern s32 func_02031698(u8 *p, u8 *q);
extern s32 func_02034658(u8 *p);
extern u32 func_ov003_0219d414(u8 *p, u8 *q, u32 r);
extern s32 func_02022f98(u8 *p, s32 a);
extern s32 func_02033978(u8 *p, s32 a);
extern void func_020399d8(u8 *p, s32 a);
extern s32 func_02033484(u8 *p);

s32 func_ov003_0219d26c(Unk1 *param_1) {
    u32 iv;
    Obj *iVar3;
    s32 v;
    s16 sv;
    s32 r;
    s32 u;
    s32 bz;
    s32 x90;

    iVar3 = (Obj *) func_0203159c((u8 *) param_1);
    if ((u8 *) iVar3 == NULL) {
        goto zero;
    }
    x90 = iVar3->unk_90;
    if (x90 == 0) {
        goto Ltrue;
    }
    if (x90 != 2) {
        goto L34;
    }
Ltrue:
    bz = 1;
    goto join;
L34:
    if (iVar3->unk_94 != 0x35) {
        goto Lfalse;
    }
    if (func_020c2ffc((u8 *) iVar3) == 0) {
        bz = 1;
        goto join;
    }
Lfalse:
    bz = 0;
join:
    if (bz != 0) {
        goto zero;
    }
    r = func_02031698((u8 *) param_1, (u8 *) iVar3);
    if (r == 0) {
        goto L140;
    }
    if (r != 1 && r != 2) {
        goto zero;
    }
    if (func_02034658((u8 *) param_1) != 0) {
        return 1;
    }
    u = func_ov003_0219d414((u8 *) param_1, (u8 *) iVar3, param_1->unk_488);
    if (u == 0) {
        goto L104;
    }
    iv = func_02022f98((u8 *) param_1, 0);
    sv = func_02033978((u8 *) param_1, iv);
    v  = sv;
    if (v > 2) {
        v = 2;
    }
    func_020399d8((u8 *) param_1, (s16) (v + 0x3c7));
    return 1;
L104:
    iv = func_02022f98((u8 *) param_1, 1);
    v  = func_02033978((u8 *) param_1, iv);
    func_020399d8((u8 *) param_1, (s16) (v + 0x3c0));
    return 1;
L140:
    if (func_02034658((u8 *) param_1) != 0) {
        return 1;
    }
    v = func_02033484((u8 *) param_1);
    func_020399d8((u8 *) param_1, (s16) (0x3cd + v));
    return 1;
zero:
    return 0;
}
