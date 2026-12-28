/* compiler: 1.2/base */
/* func_ov004_021618b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov004_02163ba0;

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

extern u32 data_ov004_02163cc0;
extern u32 data_02154c9c;
extern u8 func_ov004_0215ede8[], func_ov004_0215ec44[], func_ov004_0215ea94[], func_ov004_0215e9ec[];
extern u8 func_ov004_0215e8e0[], func_ov004_0215e7b0[], func_ov004_0215e6c8[], func_ov004_0215e598[];
extern u8 func_ov004_0215e46c[], func_ov004_0215e334[], func_ov004_0215e208[], func_ov004_0215e0c4[];
extern u8 func_ov004_0215df80[], func_ov004_0215de18[], func_ov004_0215dccc[], func_ov004_0215db84[];
extern u8 func_ov004_0215da60[];
extern s32 func_01ffda04(s32 a);
extern u32 func_02122444(s32 a);
extern s32 func_020280f8(s32 a);
extern s32 *func_02084a14(s32 a, s32 b, s32 *c);

void func_ov004_0215d518(s32 param_1) {
    s32 local_18[3] = {0, 0, 0};
    s32 iVar4;
    s32 v;
    s32 r;

    iVar4                                 = func_01ffda04(param_1);
    *(s16 *) data_ov004_02163cc0          = (s16) param_1;
    ((Obj *) data_ov004_02163cc0)->unk_04 = func_02122444(iVar4);
    v                                     = (s32) data_ov004_02163ba0;
    r                                     = func_020280f8(iVar4);
    ((Obj *) data_ov004_02163cc0)->unk_08 = (s16) ((s32) (((s64) r * (v) + 0x800) >> 12));
    ((Obj *) data_ov004_02163cc0)->unk_0c = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x2a, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x0c) + 0x6c) = (u32) func_ov004_0215ede8;
    ((Obj *) data_ov004_02163cc0)->unk_10 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x10) + 0x6c) = (u32) func_ov004_0215ec44;
    ((Obj *) data_ov004_02163cc0)->unk_14 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x14) + 0x6c) = (u32) func_ov004_0215ea94;
    ((Obj *) data_ov004_02163cc0)->unk_18 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x15, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x18) + 0x6c) = (u32) func_ov004_0215e9ec;
    ((Obj *) data_ov004_02163cc0)->unk_1c = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x2c, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x1c) + 0x6c) = (u32) func_ov004_0215e8e0;
    ((Obj *) data_ov004_02163cc0)->unk_20 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x2d, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x20) + 0x6c) = (u32) func_ov004_0215e7b0;
    ((Obj *) data_ov004_02163cc0)->unk_24 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x16, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x24) + 0x6c) = (u32) func_ov004_0215e6c8;
    ((Obj *) data_ov004_02163cc0)->unk_28 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x17, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x28) + 0x6c) = (u32) func_ov004_0215e598;
    ((Obj *) data_ov004_02163cc0)->unk_2c = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x18, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x2c) + 0x6c) = (u32) func_ov004_0215e46c;
    ((Obj *) data_ov004_02163cc0)->unk_30 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x19, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x30) + 0x6c) = (u32) func_ov004_0215e334;
    ((Obj *) data_ov004_02163cc0)->unk_34 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x1a, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x34) + 0x6c) = (u32) func_ov004_0215e208;
    ((Obj *) data_ov004_02163cc0)->unk_38 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x24, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x38) + 0x6c) = (u32) func_ov004_0215e0c4;
    ((Obj *) data_ov004_02163cc0)->unk_3c = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x25, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x3c) + 0x6c) = (u32) func_ov004_0215df80;
    ((Obj *) data_ov004_02163cc0)->unk_40 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x26, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x40) + 0x6c) = (u32) func_ov004_0215de18;
    ((Obj *) data_ov004_02163cc0)->unk_44 = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x27, local_18);
    *(u32 *) (*(u8 **) (data_ov004_02163cc0 + 0x44) + 0x6c) = (u32) func_ov004_0215dccc;
    *(s32 **) (data_ov004_02163cc0 + 0x48) = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x37, local_18);
    *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_48 + 0x6c) = (u32) func_ov004_0215db84;
    *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_48 + 0x1c) = *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_48 + 0x1c) | 2;
    *(s32 **) (data_ov004_02163cc0 + 0x4c) = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x38, local_18);
    *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_4c + 0x6c) = (u32) func_ov004_0215da60;
    *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_4c + 0x1c) = *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_4c + 0x1c) | 2;
    *(s32 **) (data_ov004_02163cc0 + 0x50) = func_02084a14(data_02154c9c != 0 ? *(s32 *) data_02154c9c : 0, 0x39, local_18);
    *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_50 + 0x6c) = (u32) (void *) func_ov004_0215da60;
    *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_50 + 0x1c) = *(u32 *) (((Obj *) data_ov004_02163cc0)->unk_50 + 0x1c) | 2;
}
