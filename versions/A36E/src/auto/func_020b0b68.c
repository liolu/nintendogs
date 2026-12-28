/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020a7d90();                            /* extern */
extern M2C_UNK func_020b0bc0;
extern M2C_UNK func_020b0cd0;

void *func_020b0b68(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038a8(arg0, 0x24);
    func_020a7d90();
    temp_r4->unk_00 = 9;
    temp_r4->unk_14 = &func_020b0cd0;
    temp_r4->unk_10 = &func_020b0bc0;
    temp_r4->unk_1c = arg1;
    temp_r4->unk_20 = -1;
    return temp_r4;
}
