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

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02114124();                            /* extern */
M2C_UNK func_0211b418(s32, M2C_UNK);                /* extern */
extern M2C_UNK func_0211b824;
extern M2C_UNK func_0211bd48;

void *func_0211b3a8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020038a8(arg0, 0x20);
    func_02114124();
    temp_r4->unk_00         = 5;
    temp_r4->unk_10 = &func_0211b824;
    temp_r4->unk_14 = &func_0211bd48;
    temp_r4->unk_02         = 0;
    temp_r4->unk_08         = 0xB4;
    temp_r4->unk_1c      = arg2;
    temp_r0                              = temp_r4->unk_1c;
    if (temp_r0 != 0) {
        func_0211b418(temp_r0, arg1);
    }
    return temp_r4;
}
