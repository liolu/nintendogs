/* compiler: 1.2/base */
/* func_ov005_021618b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02163f00;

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

extern u32 data_ov005_02164020;
extern u32 data_0215492c;
extern u8 func_ov005_0215f160[], func_ov005_0215efbc[], func_ov005_0215ee0c[], func_ov005_0215ed64[];
extern u8 func_ov005_0215ec58[], func_ov005_0215eb28[], func_ov005_0215ea40[], func_ov005_0215e910[];
extern u8 func_ov005_0215e7e4[], func_ov005_0215e6ac[], func_ov005_0215e580[], func_ov005_0215e43c[];
extern u8 func_ov005_0215e2f8[], func_ov005_0215e190[], func_ov005_0215e044[], func_ov005_0215defc[];
extern u8 func_ov005_0215ddd8[];
extern s32 func_01ffdb08(s32 a);
extern u32 func_0211fb64(s32 a);
extern s32 func_02028120(s32 a);
extern s32 *func_02080b6c(s32 a, s32 b, s32 *c);

void func_ov005_0215d890(s32 param_1) {
    s32 local_18[3] = {0, 0, 0};
    s32 iVar4;
    s32 v;
    s32 r;

    iVar4                                 = func_01ffdb08(param_1);
    *(s16 *) data_ov005_02164020          = (s16) param_1;
    ((Obj *) data_ov005_02164020)->unk_04 = func_0211fb64(iVar4);
    v                                     = (s32) data_ov005_02163f00;
    r                                     = func_02028120(iVar4);
    ((Obj *) data_ov005_02164020)->unk_08 = (s16) ((s32) (((s64) r * (v) + 0x800) >> 12));
    ((Obj *) data_ov005_02164020)->unk_0c = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x2a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x0c) + 0x6c) = (u32) func_ov005_0215f160;
    ((Obj *) data_ov005_02164020)->unk_10 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x10) + 0x6c) = (u32) func_ov005_0215efbc;
    ((Obj *) data_ov005_02164020)->unk_14 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x14) + 0x6c) = (u32) func_ov005_0215ee0c;
    ((Obj *) data_ov005_02164020)->unk_18 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x15, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x18) + 0x6c) = (u32) func_ov005_0215ed64;
    ((Obj *) data_ov005_02164020)->unk_1c = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x2c, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x1c) + 0x6c) = (u32) func_ov005_0215ec58;
    ((Obj *) data_ov005_02164020)->unk_20 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x2d, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x20) + 0x6c) = (u32) func_ov005_0215eb28;
    ((Obj *) data_ov005_02164020)->unk_24 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x16, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x24) + 0x6c) = (u32) func_ov005_0215ea40;
    ((Obj *) data_ov005_02164020)->unk_28 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x17, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x28) + 0x6c) = (u32) func_ov005_0215e910;
    ((Obj *) data_ov005_02164020)->unk_2c = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x18, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x2c) + 0x6c) = (u32) func_ov005_0215e7e4;
    ((Obj *) data_ov005_02164020)->unk_30 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x19, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x30) + 0x6c) = (u32) func_ov005_0215e6ac;
    ((Obj *) data_ov005_02164020)->unk_34 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x1a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x34) + 0x6c) = (u32) func_ov005_0215e580;
    ((Obj *) data_ov005_02164020)->unk_38 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x24, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x38) + 0x6c) = (u32) func_ov005_0215e43c;
    ((Obj *) data_ov005_02164020)->unk_3c = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x25, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x3c) + 0x6c) = (u32) func_ov005_0215e2f8;
    ((Obj *) data_ov005_02164020)->unk_40 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x26, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x40) + 0x6c) = (u32) func_ov005_0215e190;
    ((Obj *) data_ov005_02164020)->unk_44 = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x27, local_18);
    *(u32 *) (*(u8 **) (data_ov005_02164020 + 0x44) + 0x6c) = (u32) func_ov005_0215e044;
    *(s32 **) (data_ov005_02164020 + 0x48) = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x37, local_18);
    *(u32 *) (((Obj *) data_ov005_02164020)->unk_48 + 0x6c) = (u32) func_ov005_0215defc;
    *(u32 *) (((Obj *) data_ov005_02164020)->unk_48 + 0x1c) = *(u32 *) (((Obj *) data_ov005_02164020)->unk_48 + 0x1c) | 2;
    *(s32 **) (data_ov005_02164020 + 0x4c) = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x38, local_18);
    *(u32 *) (((Obj *) data_ov005_02164020)->unk_4c + 0x6c) = (u32) func_ov005_0215ddd8;
    *(u32 *) (((Obj *) data_ov005_02164020)->unk_4c + 0x1c) = *(u32 *) (((Obj *) data_ov005_02164020)->unk_4c + 0x1c) | 2;
    *(s32 **) (data_ov005_02164020 + 0x50) = func_02080b6c(data_0215492c != 0 ? *(s32 *) data_0215492c : 0, 0x39, local_18);
    *(u32 *) (((Obj *) data_ov005_02164020)->unk_50 + 0x6c) = (u32) (void *) func_ov005_0215ddd8;
    *(u32 *) (((Obj *) data_ov005_02164020)->unk_50 + 0x1c) = *(u32 *) (((Obj *) data_ov005_02164020)->unk_50 + 0x1c) | 2;
}
