/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02114124();                            /* extern */
extern M2C_UNK func_02119e84;
extern M2C_UNK func_0211a148;

void *func_02119e3c(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038a8(arg0, 0x20);
    func_02114124();
    temp_r4->unk_14 = &func_0211a148;
    temp_r4->unk_10 = &func_02119e84;
    temp_r4->unk_1c      = arg1;
    return temp_r4;
}
