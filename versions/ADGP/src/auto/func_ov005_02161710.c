/* compiler: 1.2/base */
/* func_ov005_021618b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02167c40;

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

extern u32 data_ov005_02167d60;
extern u32 data_0215bc94;
extern u8 func_ov005_02162fe0[], func_ov005_02162e3c[], func_ov005_02162c8c[], func_ov005_02162be4[];
extern u8 func_ov005_02162ad8[], func_ov005_021629a8[], func_ov005_021628c0[], func_ov005_02162790[];
extern u8 func_ov005_02162664[], func_ov005_0216252c[], func_ov005_02162400[], func_ov005_021622bc[];
extern u8 func_ov005_02162178[], func_ov005_02162010[], func_ov005_02161ec4[], func_ov005_02161d7c[];
extern u8 func_ov005_02161c58[];
extern s32 func_01ffdb08(s32 a);
extern u32 func_020d900c(s32 a);
extern s32 func_02028130(s32 a);
extern s32 *func_020817a0(s32 a, s32 b, s32 *c);

void func_ov005_02161710(s32 param_1) {
    s32 local_18[3] = {0, 0, 0};
    s32 iVar4;
    s32 v;
    s32 r;

    iVar4                                 = func_01ffdb08(param_1);
    *(s16 *) data_ov005_02167d60          = (s16) param_1;
    ((Obj *) data_ov005_02167d60)->unk_04 = func_020d900c(iVar4);
    v                                     = (s32) data_ov005_02167c40;
    r                                     = func_02028130(iVar4);
    ((Obj *) data_ov005_02167d60)->unk_08 = (s16) ((s32) (((s64) r * (v) + 0x800) >> 12));
    ((Obj *) data_ov005_02167d60)->unk_0c = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x2a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x0c) + 0x6c) = (u32) func_ov005_02162fe0;
    ((Obj *) data_ov005_02167d60)->unk_10 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x10) + 0x6c) = (u32) func_ov005_02162e3c;
    ((Obj *) data_ov005_02167d60)->unk_14 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x14) + 0x6c) = (u32) func_ov005_02162c8c;
    ((Obj *) data_ov005_02167d60)->unk_18 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x15, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x18) + 0x6c) = (u32) func_ov005_02162be4;
    ((Obj *) data_ov005_02167d60)->unk_1c = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x2c, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x1c) + 0x6c) = (u32) func_ov005_02162ad8;
    ((Obj *) data_ov005_02167d60)->unk_20 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x2d, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x20) + 0x6c) = (u32) func_ov005_021629a8;
    ((Obj *) data_ov005_02167d60)->unk_24 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x16, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x24) + 0x6c) = (u32) func_ov005_021628c0;
    ((Obj *) data_ov005_02167d60)->unk_28 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x17, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x28) + 0x6c) = (u32) func_ov005_02162790;
    ((Obj *) data_ov005_02167d60)->unk_2c = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x18, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x2c) + 0x6c) = (u32) func_ov005_02162664;
    ((Obj *) data_ov005_02167d60)->unk_30 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x19, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x30) + 0x6c) = (u32) func_ov005_0216252c;
    ((Obj *) data_ov005_02167d60)->unk_34 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x1a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x34) + 0x6c) = (u32) func_ov005_02162400;
    ((Obj *) data_ov005_02167d60)->unk_38 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x24, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x38) + 0x6c) = (u32) func_ov005_021622bc;
    ((Obj *) data_ov005_02167d60)->unk_3c = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x25, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x3c) + 0x6c) = (u32) func_ov005_02162178;
    ((Obj *) data_ov005_02167d60)->unk_40 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x26, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x40) + 0x6c) = (u32) func_ov005_02162010;
    ((Obj *) data_ov005_02167d60)->unk_44 = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x27, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167d60 + 0x44) + 0x6c) = (u32) func_ov005_02161ec4;
    *(s32 **) (data_ov005_02167d60 + 0x48) = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x37, local_18);
    *(u32 *) (((Obj *) data_ov005_02167d60)->unk_48 + 0x6c) = (u32) func_ov005_02161d7c;
    *(u32 *) (((Obj *) data_ov005_02167d60)->unk_48 + 0x1c) = *(u32 *) (((Obj *) data_ov005_02167d60)->unk_48 + 0x1c) | 2;
    *(s32 **) (data_ov005_02167d60 + 0x4c) = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x38, local_18);
    *(u32 *) (((Obj *) data_ov005_02167d60)->unk_4c + 0x6c) = (u32) func_ov005_02161c58;
    *(u32 *) (((Obj *) data_ov005_02167d60)->unk_4c + 0x1c) = *(u32 *) (((Obj *) data_ov005_02167d60)->unk_4c + 0x1c) | 2;
    *(s32 **) (data_ov005_02167d60 + 0x50) = func_020817a0(data_0215bc94 != 0 ? *(s32 *) data_0215bc94 : 0, 0x39, local_18);
    *(u32 *) (((Obj *) data_ov005_02167d60)->unk_50 + 0x6c) = (u32) (void *) func_ov005_02161c58;
    *(u32 *) (((Obj *) data_ov005_02167d60)->unk_50 + 0x1c) = *(u32 *) (((Obj *) data_ov005_02167d60)->unk_50 + 0x1c) | 2;
}
