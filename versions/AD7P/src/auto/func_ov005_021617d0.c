/* compiler: 1.2/base */
/* func_ov005_021618b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02167d00;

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

extern u32 data_ov005_02167e20;
extern u32 data_0215bd64;
extern u8 func_ov005_021630a0[], func_ov005_02162efc[], func_ov005_02162d4c[], func_ov005_02162ca4[];
extern u8 func_ov005_02162b98[], func_ov005_02162a68[], func_ov005_02162980[], func_ov005_02162850[];
extern u8 func_ov005_02162724[], func_ov005_021625ec[], func_ov005_021624c0[], func_ov005_0216237c[];
extern u8 func_ov005_02162238[], func_ov005_021620d0[], func_ov005_02161f84[], func_ov005_02161e3c[];
extern u8 func_ov005_02161d18[];
extern s32 func_01ffdb08(s32 a);
extern u32 func_020d929c(s32 a);
extern s32 func_020281a0(s32 a);
extern s32 *func_020819c0(s32 a, s32 b, s32 *c);

void func_ov005_021617d0(s32 param_1) {
    s32 local_18[3] = {0, 0, 0};
    s32 iVar4;
    s32 v;
    s32 r;

    iVar4                                 = func_01ffdb08(param_1);
    *(s16 *) data_ov005_02167e20          = (s16) param_1;
    ((Obj *) data_ov005_02167e20)->unk_04 = func_020d929c(iVar4);
    v                                     = (s32) data_ov005_02167d00;
    r                                     = func_020281a0(iVar4);
    ((Obj *) data_ov005_02167e20)->unk_08 = (s16) ((s32) (((s64) r * (v) + 0x800) >> 12));
    ((Obj *) data_ov005_02167e20)->unk_0c = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x2a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x0c) + 0x6c) = (u32) func_ov005_021630a0;
    ((Obj *) data_ov005_02167e20)->unk_10 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x10) + 0x6c) = (u32) func_ov005_02162efc;
    ((Obj *) data_ov005_02167e20)->unk_14 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x14) + 0x6c) = (u32) func_ov005_02162d4c;
    ((Obj *) data_ov005_02167e20)->unk_18 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x15, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x18) + 0x6c) = (u32) func_ov005_02162ca4;
    ((Obj *) data_ov005_02167e20)->unk_1c = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x2c, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x1c) + 0x6c) = (u32) func_ov005_02162b98;
    ((Obj *) data_ov005_02167e20)->unk_20 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x2d, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x20) + 0x6c) = (u32) func_ov005_02162a68;
    ((Obj *) data_ov005_02167e20)->unk_24 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x16, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x24) + 0x6c) = (u32) func_ov005_02162980;
    ((Obj *) data_ov005_02167e20)->unk_28 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x17, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x28) + 0x6c) = (u32) func_ov005_02162850;
    ((Obj *) data_ov005_02167e20)->unk_2c = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x18, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x2c) + 0x6c) = (u32) func_ov005_02162724;
    ((Obj *) data_ov005_02167e20)->unk_30 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x19, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x30) + 0x6c) = (u32) func_ov005_021625ec;
    ((Obj *) data_ov005_02167e20)->unk_34 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x1a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x34) + 0x6c) = (u32) func_ov005_021624c0;
    ((Obj *) data_ov005_02167e20)->unk_38 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x24, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x38) + 0x6c) = (u32) func_ov005_0216237c;
    ((Obj *) data_ov005_02167e20)->unk_3c = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x25, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x3c) + 0x6c) = (u32) func_ov005_02162238;
    ((Obj *) data_ov005_02167e20)->unk_40 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x26, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x40) + 0x6c) = (u32) func_ov005_021620d0;
    ((Obj *) data_ov005_02167e20)->unk_44 = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x27, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02167e20 + 0x44) + 0x6c) = (u32) func_ov005_02161f84;
    *(s32 **) (data_ov005_02167e20 + 0x48) = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x37, local_18);
    *(u32 *) (((Obj *) data_ov005_02167e20)->unk_48 + 0x6c) = (u32) func_ov005_02161e3c;
    *(u32 *) (((Obj *) data_ov005_02167e20)->unk_48 + 0x1c) = *(u32 *) (((Obj *) data_ov005_02167e20)->unk_48 + 0x1c) | 2;
    *(s32 **) (data_ov005_02167e20 + 0x4c) = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x38, local_18);
    *(u32 *) (((Obj *) data_ov005_02167e20)->unk_4c + 0x6c) = (u32) func_ov005_02161d18;
    *(u32 *) (((Obj *) data_ov005_02167e20)->unk_4c + 0x1c) = *(u32 *) (((Obj *) data_ov005_02167e20)->unk_4c + 0x1c) | 2;
    *(s32 **) (data_ov005_02167e20 + 0x50) = func_020819c0(data_0215bd64 != 0 ? *(s32 *) data_0215bd64 : 0, 0x39, local_18);
    *(u32 *) (((Obj *) data_ov005_02167e20)->unk_50 + 0x6c) = (u32) (void *) func_ov005_02161d18;
    *(u32 *) (((Obj *) data_ov005_02167e20)->unk_50 + 0x1c) = *(u32 *) (((Obj *) data_ov005_02167e20)->unk_50 + 0x1c) | 2;
}
