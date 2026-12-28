/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
    u8 unk_06[0xa];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
    s16 unk_20;
} Obj;

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020aaaf8();                            /* extern */
extern M2C_UNK func_020b3150;
extern M2C_UNK func_020b391c;

void *func_020b30f0(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038b8(arg0, 0x24);
    func_020aaaf8();
    temp_r4->unk_00 = 8;
    temp_r4->unk_14 = &func_020b391c;
    temp_r4->unk_10 = &func_020b3150;
    temp_r4->unk_1c = arg1;
    temp_r4->unk_20 = 0;
    temp_r4->unk_04 = 0x900;
    return temp_r4;
}
