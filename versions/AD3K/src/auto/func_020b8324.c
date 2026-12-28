/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0xc];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020abcbc();                            /* extern */
extern M2C_UNK func_020b837c;
extern M2C_UNK func_020b8438;

void *func_020b8324(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020869ec(arg0, 0x20);
    func_020abcbc();
    temp_r4->unk_00 = 0xD;
    temp_r4->unk_10 = &func_020b837c;
    temp_r4->unk_14 = &func_020b8438;
    temp_r4->unk_02 = 0;
    temp_r4->unk_1c = arg1;
    return temp_r4;
}
