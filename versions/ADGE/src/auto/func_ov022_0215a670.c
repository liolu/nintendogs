#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    u16 unk_80;
    u16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_020c9ad4(void *, u32);
extern u8 data_0214d5fc;

void func_ov022_0215a670(Unk1 *arg0) {
    u32 var_r1;

    if ((u16) (((Obj *) &data_0214d5fc)->unk_02 & 0x40) != 0) {
        arg0->unk_80 = (u16) (arg0->unk_80 + 0x100);
        if (arg0->unk_80 == 0x4000) {
            arg0->unk_80 = 0x3F00U;
        }
    }
    if ((u16) (((Obj *) &data_0214d5fc)->unk_02 & 0x80) != 0) {
        arg0->unk_80 = (u16) (arg0->unk_80 - 0x100);
        if (arg0->unk_80 == 0xC000) {
            arg0->unk_80 = 0xC100U;
        }
    }
    if ((u16) (((Obj *) &data_0214d5fc)->unk_02 & 0x20) != 0) {
        arg0->unk_82 = (u16) (arg0->unk_82 - 0x200);
    }
    var_r1 = (u16) (((Obj *) &data_0214d5fc)->unk_02 & 0x10);
    if (var_r1 != 0) {
        var_r1                        = arg0->unk_82 + 0x200;
        arg0->unk_82 = var_r1;
    }
    func_020c9ad4(arg0, var_r1);
}
