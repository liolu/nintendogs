/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    u8 unk_0c[0x4];
    s16 unk_10;
} Obj;

s32 func_0206805c(s32, M2C_UNK);                    /* extern */

void func_020cfa70(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    arg0->unk_00 = (s32) (arg0->unk_00 + data_0215b8a4);
    temp_r0      = arg0->unk_00;
    if (temp_r0 >= 0x18000) {
        arg0->unk_00 = (s32) (temp_r0 - 0x18000);
    }
    temp_r0_2 = arg0->unk_00;
    if (temp_r0_2 < 0x5000) {
        arg0->unk_04 = (s16) (data_02144d4c | (data_02144d48 << 5) | (data_02144d3c << 0xA));
        arg0->unk_06 = (s16) (data_02144d4c | (data_02144d48 << 5) | (data_02144d3c << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 3;
        return;
    }
    if (temp_r0_2 < 0x5800) {
        arg0->unk_04 = (s16) (data_02144d4c | (data_02144d48 << 5) | (data_02144d3c << 0xA));
        arg0->unk_06 = (s16) (data_02144d60 | (data_02144d5c << 5) | (data_02144d58 << 0xA));
        arg0->unk_08 = func_0206805c(temp_r0_2 - 0x5000, 0x800);
        arg0->unk_10 = 0;
        return;
    }
    if (temp_r0_2 < 0x6800) {
        arg0->unk_04 = (s16) (data_02144d60 | (data_02144d5c << 5) | (data_02144d58 << 0xA));
        arg0->unk_06 = (s16) (data_02144d60 | (data_02144d5c << 5) | (data_02144d58 << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 0;
        return;
    }
    if (temp_r0_2 < 0x7000) {
        arg0->unk_04 = (s16) (data_02144d60 | (data_02144d5c << 5) | (data_02144d58 << 0xA));
        arg0->unk_06 = (s16) (data_02144d54 | (data_02144d50 << 5) | (data_02144d34 << 0xA));
        arg0->unk_08 = func_0206805c(temp_r0_2 - 0x6800, 0x800);
        arg0->unk_10 = 0;
        return;
    }
    if (temp_r0_2 < 0x11000) {
        arg0->unk_04 = (s16) (data_02144d54 | (data_02144d50 << 5) | (data_02144d34 << 0xA));
        arg0->unk_06 = (s16) (data_02144d54 | (data_02144d50 << 5) | (data_02144d34 << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 1;
        return;
    }
    if (temp_r0_2 < 0x11800) {
        arg0->unk_04 = (s16) (data_02144d54 | (data_02144d50 << 5) | (data_02144d34 << 0xA));
        arg0->unk_06 = (s16) (data_02144d38 | (data_02144d44 << 5) | (data_02144d40 << 0xA));
        arg0->unk_08 = func_0206805c(temp_r0_2 - 0x11000, 0x800);
        arg0->unk_10 = 1;
        return;
    }
    if (temp_r0_2 < 0x12800) {
        arg0->unk_04 = (s16) (data_02144d38 | (data_02144d44 << 5) | (data_02144d40 << 0xA));
        arg0->unk_06 = (s16) (data_02144d38 | (data_02144d44 << 5) | (data_02144d40 << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 2;
        return;
    }
    if (temp_r0_2 < 0x13000) {
        arg0->unk_04 = (s16) (data_02144d38 | (data_02144d44 << 5) | (data_02144d40 << 0xA));
        arg0->unk_06 = (s16) (data_02144d4c | (data_02144d48 << 5) | (data_02144d3c << 0xA));
        arg0->unk_08 = func_0206805c(temp_r0_2 - 0x12800, 0x800);
        arg0->unk_10 = 2;
        return;
    }
    arg0->unk_04 = (s16) (data_02144d4c | (data_02144d48 << 5) | (data_02144d3c << 0xA));
    arg0->unk_06 = (s16) (data_02144d4c | (data_02144d48 << 5) | (data_02144d3c << 0xA));
    arg0->unk_08 = 0;
    arg0->unk_10 = 3;
}
