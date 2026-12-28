/* compiler: 1.2/base */
/* func_ov004_021618b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov004_02162980;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    s16 unk_08;
    u8 unk_0a[0x2];
    s32 *unk_0c;
    s32 *unk_10;
    s32 *unk_14;
    s32 *unk_18;
    s32 *unk_1c;
    s32 *unk_20;
    s32 *unk_24;
    s32 *unk_28;
    s32 *unk_2c;
    s32 *unk_30;
    s32 *unk_34;
    s32 *unk_38;
    s32 *unk_3c;
    s32 *unk_40;
    s32 *unk_44;
    u8 *unk_48;
    u8 *unk_4c;
    u8 *unk_50;
} Obj;

extern u32 data_ov004_02162aa0;
extern u32 data_02156a44;
extern u8 func_ov004_0215dc28[], func_ov004_0215da84[], func_ov004_0215d8d4[], func_ov004_0215d82c[];
extern u8 func_ov004_0215d720[], func_ov004_0215d5f0[], func_ov004_0215d508[], func_ov004_0215d3d8[];
extern u8 func_ov004_0215d2ac[], func_ov004_0215d174[], func_ov004_0215d048[], func_ov004_0215cf04[];
extern u8 func_ov004_0215cdc0[], func_ov004_0215cc58[], func_ov004_0215cb0c[], func_ov004_0215c9c4[];
extern u8 func_ov004_0215c8a0[];
extern s32 func_01ffda04(s32 a);
extern u32 func_02087e9c(s32 a);
extern s32 func_02031a70(s32 a);
extern s32 *func_020bfa38(s32 a, s32 b, s32 *c);

void func_ov004_0215c358(s32 param_1) {
    s32 local_18[3] = {0, 0, 0};
    s32 iVar4;
    s32 v;
    s32 r;

    iVar4                                 = func_01ffda04(param_1);
    *(s16 *) data_ov004_02162aa0          = (s16) param_1;
    ((Obj *) data_ov004_02162aa0)->unk_04 = func_02087e9c(iVar4);
    v                                     = (s32) data_ov004_02162980;
    r                                     = func_02031a70(iVar4);
    ((Obj *) data_ov004_02162aa0)->unk_08 = (s16) ((s32) (((s64) r * (v) + 0x800) >> 12));
    ((Obj *) data_ov004_02162aa0)->unk_0c = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x2a, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x0c) + 0x6c) = (u32) func_ov004_0215dc28;
    ((Obj *) data_ov004_02162aa0)->unk_10 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x10) + 0x6c) = (u32) func_ov004_0215da84;
    ((Obj *) data_ov004_02162aa0)->unk_14 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x14) + 0x6c) = (u32) func_ov004_0215d8d4;
    ((Obj *) data_ov004_02162aa0)->unk_18 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x15, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x18) + 0x6c) = (u32) func_ov004_0215d82c;
    ((Obj *) data_ov004_02162aa0)->unk_1c = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x2c, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x1c) + 0x6c) = (u32) func_ov004_0215d720;
    ((Obj *) data_ov004_02162aa0)->unk_20 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x2d, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x20) + 0x6c) = (u32) func_ov004_0215d5f0;
    ((Obj *) data_ov004_02162aa0)->unk_24 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x16, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x24) + 0x6c) = (u32) func_ov004_0215d508;
    ((Obj *) data_ov004_02162aa0)->unk_28 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x17, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x28) + 0x6c) = (u32) func_ov004_0215d3d8;
    ((Obj *) data_ov004_02162aa0)->unk_2c = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x18, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x2c) + 0x6c) = (u32) func_ov004_0215d2ac;
    ((Obj *) data_ov004_02162aa0)->unk_30 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x19, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x30) + 0x6c) = (u32) func_ov004_0215d174;
    ((Obj *) data_ov004_02162aa0)->unk_34 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x1a, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x34) + 0x6c) = (u32) func_ov004_0215d048;
    ((Obj *) data_ov004_02162aa0)->unk_38 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x24, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x38) + 0x6c) = (u32) func_ov004_0215cf04;
    ((Obj *) data_ov004_02162aa0)->unk_3c = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x25, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x3c) + 0x6c) = (u32) func_ov004_0215cdc0;
    ((Obj *) data_ov004_02162aa0)->unk_40 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x26, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x40) + 0x6c) = (u32) func_ov004_0215cc58;
    ((Obj *) data_ov004_02162aa0)->unk_44 = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x27, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02162aa0 + 0x44) + 0x6c) = (u32) func_ov004_0215cb0c;
    *(s32 **) (data_ov004_02162aa0 + 0x48) = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x37, local_18);
    *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_48 + 0x6c) = (u32) func_ov004_0215c9c4;
    *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_48 + 0x1c) = *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_48 + 0x1c) | 2;
    *(s32 **) (data_ov004_02162aa0 + 0x4c) = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x38, local_18);
    *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_4c + 0x6c) = (u32) func_ov004_0215c8a0;
    *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_4c + 0x1c) = *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_4c + 0x1c) | 2;
    *(s32 **) (data_ov004_02162aa0 + 0x50) = func_020bfa38(data_02156a44 != 0 ? *(s32 *) data_02156a44 : 0, 0x39, local_18);
    *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_50 + 0x6c) = (u32) (void *) func_ov004_0215c8a0;
    *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_50 + 0x1c) = *(u32 *) (((Obj *) data_ov004_02162aa0)->unk_50 + 0x1c) | 2;
}
