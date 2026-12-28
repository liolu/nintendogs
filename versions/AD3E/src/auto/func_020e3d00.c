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

s32 func_02067ca0(s32, M2C_UNK);                    /* extern */

void func_020e3d00(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    arg0->unk_00 = (s32) (arg0->unk_00 + data_02159ea4);
    temp_r0      = arg0->unk_00;
    if (temp_r0 >= 0x18000) {
        arg0->unk_00 = (s32) (temp_r0 - 0x18000);
    }
    temp_r0_2 = arg0->unk_00;
    if (temp_r0_2 < 0x5000) {
        arg0->unk_04 = (s16) (data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 0xA));
        arg0->unk_06 = (s16) (data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 3;
        return;
    }
    if (temp_r0_2 < 0x5800) {
        arg0->unk_04 = (s16) (data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 0xA));
        arg0->unk_06 = (s16) (data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 0xA));
        arg0->unk_08 = func_02067ca0(temp_r0_2 - 0x5000, 0x800);
        arg0->unk_10 = 0;
        return;
    }
    if (temp_r0_2 < 0x6800) {
        arg0->unk_04 = (s16) (data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 0xA));
        arg0->unk_06 = (s16) (data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 0;
        return;
    }
    if (temp_r0_2 < 0x7000) {
        arg0->unk_04 = (s16) (data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 0xA));
        arg0->unk_06 = (s16) (data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 0xA));
        arg0->unk_08 = func_02067ca0(temp_r0_2 - 0x6800, 0x800);
        arg0->unk_10 = 0;
        return;
    }
    if (temp_r0_2 < 0x11000) {
        arg0->unk_04 = (s16) (data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 0xA));
        arg0->unk_06 = (s16) (data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 1;
        return;
    }
    if (temp_r0_2 < 0x11800) {
        arg0->unk_04 = (s16) (data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 0xA));
        arg0->unk_06 = (s16) (data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 0xA));
        arg0->unk_08 = func_02067ca0(temp_r0_2 - 0x11000, 0x800);
        arg0->unk_10 = 1;
        return;
    }
    if (temp_r0_2 < 0x12800) {
        arg0->unk_04 = (s16) (data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 0xA));
        arg0->unk_06 = (s16) (data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 0xA));
        arg0->unk_08 = 0;
        arg0->unk_10 = 2;
        return;
    }
    if (temp_r0_2 < 0x13000) {
        arg0->unk_04 = (s16) (data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 0xA));
        arg0->unk_06 = (s16) (data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 0xA));
        arg0->unk_08 = func_02067ca0(temp_r0_2 - 0x12800, 0x800);
        arg0->unk_10 = 2;
        return;
    }
    arg0->unk_04 = (s16) (data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 0xA));
    arg0->unk_06 = (s16) (data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 0xA));
    arg0->unk_08 = 0;
    arg0->unk_10 = 3;
}
