/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s16 unk_1c;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020a7d90();                            /* extern */
extern M2C_UNK func_020ae62c;
extern M2C_UNK func_020ae89c;

void *func_020ae5e4(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038a8(arg0, 0x20);
    func_020a7d90();
    temp_r4->unk_00 = 3;
    temp_r4->unk_10 = &func_020ae62c;
    temp_r4->unk_14 = &func_020ae89c;
    temp_r4->unk_1c = -1;
    return temp_r4;
}
