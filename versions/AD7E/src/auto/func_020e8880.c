/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    u8 pad_8[0x10];
    s32 unk_18;
    s32 unk_1c;
    u16 unk_20;
    u16 unk_22;
    u8 pad_24[0x4];
    u16 unk_28;
    u16 unk_2a;
    u8 pad_2c[0x840];
    s32 unk_86c;
    s32 unk_870;
} Obj;

s32 func_020d9418(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020ddbc4(M2C_UNK, s32, u16, M2C_UNK, s32); /* extern */
M2C_UNK func_020de128(M2C_UNK);                     /* extern */
M2C_UNK func_020de690(s32, M2C_UNK);                /* extern */
s32 func_020efc88(M2C_UNK);                         /* extern */

void func_020e8880(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r0 = arg0->unk_04;
    if (temp_r0 < 2) {
        arg0->unk_04 = (s32) (temp_r0 + 1);
        return;
    }
    if (arg0->unk_86c != 0) {
        arg0->unk_86c = 0;
        arg0->unk_870 = 1;
        temp_r4       = func_020d9418(2, 0, 0xC9, 0);
        func_020de690(arg0->unk_18, 0);
        if (temp_r4 != 0) {
            func_020ddbc4(0, func_020efc88(2), arg0->unk_28, 0, temp_r4);
        }
        temp_r4_2 = func_020d9418(2, 0, 0xC9, 1);
        func_020de690(arg0->unk_1c, 0);
        if (temp_r4_2 != 0) {
            func_020ddbc4(0, func_020efc88(2), arg0->unk_2a, 1, temp_r4_2);
        }
        func_020de128(0);
    } else if (arg0->unk_870 != 0) {
        arg0->unk_870 = 0;
    }
}
