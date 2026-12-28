/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x10];
    s32 unk_18;
    s32 unk_1c;
    u16 unk_20;
    u16 unk_22;
    u8 unk_24[0x848];
    s32 unk_86c;
} Obj;

s32 func_020fc938(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02101118(M2C_UNK, s32, u16, M2C_UNK, s32); /* extern */
M2C_UNK func_0210167c(M2C_UNK);                     /* extern */
M2C_UNK func_02101be4(s32, M2C_UNK);                /* extern */
s32 func_02112e14(M2C_UNK);                         /* extern */

void func_0210be10(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r0 = arg0->unk_04;
    if (temp_r0 < 2) {
        arg0->unk_04 = (s32) (temp_r0 + 1);
        return;
    }
    if (arg0->unk_86c == 0) {
        return;
    }
    arg0->unk_86c = 0;
    temp_r4       = func_020fc938(2, 0, 0xC9, 0);
    func_02101be4(arg0->unk_18, 0);
    if (temp_r4 != 0) {
        func_02101118(0, func_02112e14(2), arg0->unk_20, 0, temp_r4);
    }
    temp_r4_2 = func_020fc938(2, 0, 0xC9, 1);
    func_02101be4(arg0->unk_1c, 0);
    if (temp_r4_2 != 0) {
        func_02101118(0, func_02112e14(2), arg0->unk_22, 1, temp_r4_2);
    }
    func_0210167c(0);
}
