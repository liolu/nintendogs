/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021826fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02028120(u8 *p);
extern s32 func_020dc448(u8 *a, u8 *b, s32 c);
extern s32 func_0202dabc(u8 *p);
extern void func_ov003_02189ca8(u8 *p, s32 a);
extern void func_0202f694(u8 *p);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);

static inline u32 SwapR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

void func_ov003_0218079c(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 uVar5;
    s32 r;

    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    uVar5 = mulr(iVar3, iVar2);
    r     = func_020dc448(((u8 *) data_0214da80), param_1 + 888, (s32) ((((s64) uVar5 * 0x1004) + 0x800) >> 12));
    if (r != 0) {
        goto nz;
    }
    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    uVar5 = mulr(iVar3, iVar2);
    r     = func_020dc448(((u8 *) data_0214da80), param_1 + 900, (s32) ((((s64) uVar5 * 0x14d2) + 0x800) >> 12));
    if (r != 0) {
        goto nz;
    }
    iVar2 = func_02028120(param_1);
    iVar3 = func_02028120(param_1);
    uVar5 = mulr(iVar3, iVar2);
    r     = func_020dc448(((u8 *) data_0214da80), param_1 + 840, (s32) ((((s64) uVar5 * 0x14d2) + 0x800) >> 12));
    if (r == 0) {
        goto z;
    }
nz:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto tail;
z:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
tail:
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapR(1, (u8 *) (param_1 + 185));
    } else {
        SwapR(0, (u8 *) (param_1 + 185));
    }
    iVar2 = func_0202dabc(param_1);
    func_ov003_02189ca8(param_1, iVar2);
    func_0202f694(param_1);
    iVar2 = func_0203535c(param_1);
    if (iVar2 != 0) {
        func_0203e5e8(param_1, 0xec);
    }
}
