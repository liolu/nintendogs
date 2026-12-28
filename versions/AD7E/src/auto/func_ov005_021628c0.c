/* compiler: 1.2/base */
/* func_ov005_02164820 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    u32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    s16 unk_08;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern void func_02027228(s32 a, s32 *b, u32 c);
extern u32 func_020281a0(s32 a);

void func_ov005_021628c0(Unk1 *param_1) {
    s32 buf[12];
    s32 iVar2;
    u32 uVar3;
    s64 V;
    s32 b9;
    s32 b10;
    s32 b11;

    iVar2 = func_01ffdb08(*(s16 *) data_ov005_02167d60);
    if (((Obj *) data_ov005_02167d60)->unk_04 != 0) {
        func_02027228(iVar2, buf, 2);
    } else {
        func_02027228(iVar2, buf, 6);
    }
    b9              = buf[9];
    b11             = buf[11];
    b10             = buf[10];
    param_1->unk_20 = b9 + *(s32 *) (*(u8 **) (param_1->unk_18) + 4);
    param_1->unk_24 = b10 + *(s32 *) (*(u8 **) (param_1->unk_18) + 8);
    param_1->unk_28 = b11 + *(s32 *) (*(u8 **) (param_1->unk_18) + 12);
    uVar3           = func_020281a0(iVar2);
    V               = (s64) (s32) uVar3 * 2048 + 0x800;
    param_1->unk_44 = (u32) (V >> 12);
    param_1->unk_54 = ((Obj *) data_ov005_02167d60)->unk_08;
}
