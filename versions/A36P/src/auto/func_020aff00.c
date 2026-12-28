/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0x4];
    s16 unk_08;
    u8 unk_0a[0x6];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020aaaf8();                            /* extern */
M2C_UNK func_020aff70(s32, M2C_UNK);                /* extern */
extern M2C_UNK func_020b02b0;
extern M2C_UNK func_020b08f4;

void *func_020aff00(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038b8(arg0, 0x20);
    func_020aaaf8();
    temp_r4->unk_00 = 2;
    temp_r4->unk_10 = &func_020b02b0;
    temp_r4->unk_14 = &func_020b08f4;
    temp_r4->unk_02 = 0xE10;
    temp_r4->unk_08 = 0xB4;
    temp_r4->unk_1c = arg2;
    temp_r0         = temp_r4->unk_1c;
    if (temp_r0 != 0) {
        func_020aff70(temp_r0, arg1);
    }
    return temp_r4;
}
