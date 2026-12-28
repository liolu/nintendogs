/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0216421c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    u32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u32 unk_1c;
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
extern void func_02027660(s32 a, s32 *b);
extern s32 func_020281a0(s32 a);

void func_ov005_021622bc(Obj *param_1) {
    s32 loc[3];
    s32 iVar1;
    Unk1 *iVar4;
    u32 uVar3;
    s32 fx;
    s64 p;
    u32 fl;
    u32 uVar2;
    s64 p2;

    iVar1 = func_01ffdb08(*(s16 *) data_ov005_02167d60);
    iVar4 = (Unk1 *) data_ov005_02167d60;
    func_02027660(iVar1, loc);
    param_1->unk_20 = loc[0] + *(s32 *) (*(u8 **) (param_1->unk_18) + 4);
    param_1->unk_24 = loc[1] + *(s32 *) (*(u8 **) (param_1->unk_18) + 8);
    param_1->unk_28 = loc[2] + *(s32 *) (*(u8 **) (param_1->unk_18) + 0xc);
    uVar3           = iVar4->unk_54;
    if (uVar3 == 0) {
        param_1->unk_1c |= 2;
    } else {
        p  = (s64) (s32) uVar3 * -401408;
        fx = (s32) ((p + 0x800) >> 12);
        fl = param_1->unk_1c;
        fl &= ~2u;
        param_1->unk_1c = fl;
        param_1->unk_5c = (u8) ((fx >> 12) + 100);
    }
    uVar2           = func_020281a0(iVar1);
    param_1->unk_54 = (s16) uVar2;
    iVar1           = func_020281a0(iVar1);
    p2              = (s64) iVar1 * 0xb85;
    param_1->unk_44 = (s16) ((s32) ((p2 + 0x800) >> 12));
}
