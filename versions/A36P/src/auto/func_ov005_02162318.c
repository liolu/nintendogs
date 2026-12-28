/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02162318 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s32 unk_58;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
    u8 unk_58[0x4];
    u8 unk_5c;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern void func_0202762c(s32 a, s32 *b);
extern s32 func_02028130(s32 a);

void func_ov005_02162318(Obj *param_1) {
    s32 iVar1;
    s32 local[3];
    Unk1 *iVar4;
    s32 uVar3;
    s32 sh;
    u32 sv;

    iVar1 = func_01ffdb08(*(s16 *) data_ov005_02167f00);
    iVar4 = (Unk1 *) data_ov005_02167f00;
    func_0202762c(iVar1, local);
    param_1->unk_20 = local[0] + *(s32 *) (*(u8 **) param_1->unk_18 + 4);
    param_1->unk_24 = local[1] + *(s32 *) (*(u8 **) param_1->unk_18 + 8);
    param_1->unk_28 = local[2] + *(s32 *) (*(u8 **) param_1->unk_18 + 12);
    uVar3           = iVar4->unk_58;
    if (uVar3 == 0) {
        *(vu32 *) ((u8 *) param_1 + 0x1c) = *(vu32 *) ((u8 *) param_1 + 0x1c) | 2;
    } else {
        sh                                = ((s32) (((s64) uVar3 * (-389120) + 0x800) >> 12));
        *(vu32 *) ((u8 *) param_1 + 0x1c) = *(vu32 *) ((u8 *) param_1 + 0x1c) & 0xfffffffd;
        sv                                = (u32) (sh >> 12) + 100;
        param_1->unk_5c                   = sv;
    }
    param_1->unk_54 = (s16) func_02028130(iVar1);
    iVar1           = func_02028130(iVar1);
    param_1->unk_44 = (s16) ((s32) (((s64) iVar1 * (0xa66) + 0x800) >> 12));
}
