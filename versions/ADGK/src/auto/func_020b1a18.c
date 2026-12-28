/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020abcbc();                            /* extern */
extern M2C_UNK func_020b1a60;
extern M2C_UNK func_020b1d24;

void *func_020b1a18(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020869ec(arg0, 0x20);
    func_020abcbc();
    temp_r4->unk_14 = &func_020b1d24;
    temp_r4->unk_10 = &func_020b1a60;
    temp_r4->unk_1c = arg1;
    return temp_r4;
}
