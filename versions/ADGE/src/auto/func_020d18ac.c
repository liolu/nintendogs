/* compiler: 1.2/b56 -pragma "opt_common_subs off" -pragma "opt_propagation off" */
/* func_02096908 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;

typedef struct {
    u8 unk_00[6];
    u16 f;
} FL;
extern u8 *data_02159e38;
extern void func_0206cbdc(s32 a, s32 b, s32 c);

u32 func_020d18ac(u8 *param_1, s32 param_2, s32 param_3) {
    u32 ret;
    Obj *pp;
    s32 pz;
    s32 t16;
    s32 w14;
    s32 iVar6;
    s32 iVar5;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;
    u8 *q;
    Unk1 *P;
    s32 *e;

    pp    = (Obj *) param_1;
    iVar4 = pp->unk_04;
    iVar3 = iVar4 * param_2;
    t16   = pp->unk_10;
    w14   = pp->unk_14;
    iVar6 = t16 + iVar3;
    iVar2 = iVar6 + iVar4;
    q     = (u8 *) (iVar2 - 8);
    pz    = param_3;
    iVar5 = w14 + iVar3;
    ret   = 0;
    if (pz != 0) {
        P                = (Unk1 *) data_02159e38;
        e                = (s32 *) ((u8 *) P + 12 + P->unk_06 * 20);
        e[0]             = pp->unk_08 + iVar3;
        e[1]             = iVar6;
        e[2]             = iVar5;
        e[3]             = iVar4;
        e[4]             = pz;
        P                = (Unk1 *) data_02159e38;
        P->unk_06 = P->unk_06 + 1;
        return ret;
    }
    if ((((FL *) q)->f & 2) == 0) {
        return ret;
    }
    ((FL *) q)->f = ((FL *) q)->f & ~2;
    ((FL *) q)->f = ret;
    func_0206cbdc(iVar6, iVar5, iVar4);
    P                = (Unk1 *) data_02159e38;
    e                = (s32 *) ((u8 *) P + 12 + P->unk_06 * 20);
    e[0]             = pp->unk_08 + iVar3;
    e[1]             = iVar6;
    e[2]             = iVar5;
    e[3]             = iVar4;
    e[4]             = pz;
    P                = (Unk1 *) data_02159e38;
    P->unk_06 = P->unk_06 + 1;
    return 1;
}
