/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    u16 unk_40;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

extern u32 data_021541a4;

void func_02085390(Unk2 *arg0, Obj *arg1, s32 arg2) {
    u16 temp_r0;
    u16 temp_r3_2;
    u32 temp_r1_2;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 var_r0;
    u8 temp_r1;
    u8 temp_r3;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg1->unk_0c);
    temp_r1 = temp_r4->unk_04;
    temp_r3 = temp_r4->unk_05;
    if (arg2 < (s32) temp_r1) {
        temp_r3_2 = temp_r4->unk_00;
        temp_r6   = temp_r3_2 << 0x1B;
        var_r0 =
            _s32_div_f(arg2 * (((u32) (temp_r3_2 << 0x16) >> 0x1B) - (temp_r6 >> 0x1B)), (s32) temp_r1) + (temp_r6 >> 0x1B);
    } else if (arg2 < (s32) temp_r3) {
        var_r0 = (u32) (temp_r4->unk_00 << 0x16) >> 0x1B;
    } else {
        temp_r0   = temp_r4->unk_00;
        temp_r6_2 = temp_r0 << 0x11;
        var_r0    = _s32_div_f((arg2 - 0xFF) * ((temp_r6_2 >> 0x1B) - ((u32) (temp_r0 << 0x16) >> 0x1B)), 0xFF - temp_r3) +
                 (temp_r6_2 >> 0x1B);
    }
    temp_r1_2     = (data_021541a4 * 0x5EEDF715) + 0x1B0CB173;
    data_021541a4 = temp_r1_2;
    arg0->unk_40 =
        (u16) ((arg0->unk_40 & ~0x3E0) |
               ((((u32) ((var_r0 * (0xFF - ((s32) (temp_r4->unk_02 * (temp_r1_2 >> 0x18)) >> 8))) << 8) >> 0x10) &
                 0x1F)
                << 5));
}
