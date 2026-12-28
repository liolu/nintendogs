/* compiler: 1.2/base */
/* func_ov005_02166710 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_0216ace0;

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

extern u32 data_ov005_0216ae00;
extern u32 data_0215ec84;
extern u8 func_ov005_02166080[], func_ov005_02165edc[], func_ov005_02165d2c[], func_ov005_02165c84[];
extern u8 func_ov005_02165b78[], func_ov005_02165a48[], func_ov005_02165960[], func_ov005_02165830[];
extern u8 func_ov005_02165704[], func_ov005_021655cc[], func_ov005_021654a0[], func_ov005_0216535c[];
extern u8 func_ov005_02165218[], func_ov005_021650b0[], func_ov005_02164f64[], func_ov005_02164e1c[];
extern u8 func_ov005_02164cf8[];
extern s32 func_01ffd77c(s32 a);
extern u32 func_020da058(s32 a);
extern s32 func_02023200(s32 a);
extern s32 *func_0207ca88(s32 a, s32 b, s32 *c);

void func_ov005_021647b0(s32 param_1) {
    s32 local_18[3] = {0, 0, 0};
    s32 iVar4;
    s32 v;
    s32 r;

    iVar4                                 = func_01ffd77c(param_1);
    *(s16 *) data_ov005_0216ae00          = (s16) param_1;
    ((Obj *) data_ov005_0216ae00)->unk_04 = func_020da058(iVar4);
    v                                     = (s32) data_ov005_0216ace0;
    r                                     = func_02023200(iVar4);
    ((Obj *) data_ov005_0216ae00)->unk_08 = (s16) ((s32) (((s64) r * (v) + 0x800) >> 12));
    ((Obj *) data_ov005_0216ae00)->unk_0c = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x2a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x0c) + 0x6c) = (u32) func_ov005_02166080;
    ((Obj *) data_ov005_0216ae00)->unk_10 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x10) + 0x6c) = (u32) func_ov005_02165edc;
    ((Obj *) data_ov005_0216ae00)->unk_14 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x2b, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x14) + 0x6c) = (u32) func_ov005_02165d2c;
    ((Obj *) data_ov005_0216ae00)->unk_18 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x15, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x18) + 0x6c) = (u32) func_ov005_02165c84;
    ((Obj *) data_ov005_0216ae00)->unk_1c = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x2c, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x1c) + 0x6c) = (u32) func_ov005_02165b78;
    ((Obj *) data_ov005_0216ae00)->unk_20 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x2d, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x20) + 0x6c) = (u32) func_ov005_02165a48;
    ((Obj *) data_ov005_0216ae00)->unk_24 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x16, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x24) + 0x6c) = (u32) func_ov005_02165960;
    ((Obj *) data_ov005_0216ae00)->unk_28 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x17, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x28) + 0x6c) = (u32) func_ov005_02165830;
    ((Obj *) data_ov005_0216ae00)->unk_2c = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x18, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x2c) + 0x6c) = (u32) func_ov005_02165704;
    ((Obj *) data_ov005_0216ae00)->unk_30 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x19, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x30) + 0x6c) = (u32) func_ov005_021655cc;
    ((Obj *) data_ov005_0216ae00)->unk_34 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x1a, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x34) + 0x6c) = (u32) func_ov005_021654a0;
    ((Obj *) data_ov005_0216ae00)->unk_38 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x24, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x38) + 0x6c) = (u32) func_ov005_0216535c;
    ((Obj *) data_ov005_0216ae00)->unk_3c = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x25, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x3c) + 0x6c) = (u32) func_ov005_02165218;
    ((Obj *) data_ov005_0216ae00)->unk_40 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x26, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x40) + 0x6c) = (u32) func_ov005_021650b0;
    ((Obj *) data_ov005_0216ae00)->unk_44 = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x27, local_18);
    *(u32 *) (*(u8 **) (data_ov005_0216ae00 + 0x44) + 0x6c) = (u32) func_ov005_02164f64;
    *(s32 **) (data_ov005_0216ae00 + 0x48) = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x37, local_18);
    *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_48 + 0x6c) = (u32) func_ov005_02164e1c;
    *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_48 + 0x1c) = *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_48 + 0x1c) | 2;
    *(s32 **) (data_ov005_0216ae00 + 0x4c) = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x38, local_18);
    *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_4c + 0x6c) = (u32) func_ov005_02164cf8;
    *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_4c + 0x1c) = *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_4c + 0x1c) | 2;
    *(s32 **) (data_ov005_0216ae00 + 0x50) = func_0207ca88(data_0215ec84 != 0 ? *(s32 *) data_0215ec84 : 0, 0x39, local_18);
    *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_50 + 0x6c) = (u32) (void *) func_ov005_02164cf8;
    *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_50 + 0x1c) = *(u32 *) (((Obj *) data_ov005_0216ae00)->unk_50 + 0x1c) | 2;
}
