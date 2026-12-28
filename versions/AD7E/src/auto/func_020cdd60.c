/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020c7cf4();                            /* extern */
extern M2C_UNK func_020cde1c;
extern M2C_UNK func_020cdf4c;

void *func_020cdd60(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02003928(arg0, 0x20);
    func_020c7cf4();
    temp_r4->unk_00 = 7;
    temp_r4->unk_14 = &func_020cdf4c;
    temp_r4->unk_10 = &func_020cde1c;
    temp_r4->unk_1c = arg1;
    return temp_r4;
}
