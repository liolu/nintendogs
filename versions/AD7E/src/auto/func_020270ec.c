/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x8];
    s16 unk_fa;
} Obj;

void func_020270ec(Obj *arg0, s16 arg1) {
    s16 temp_ip;
    s16 temp_r3;
    s16 temp_r3_2;
    s32 var_r2;
    s32 var_r2_2;

    temp_ip = arg0->unk_f0;
    if (((s32) temp_ip >= 4) && ((s32) temp_ip <= 8)) {
        var_r2 = 1;
    } else if (temp_ip == 0x57) {
        var_r2 = 1;
    } else {
        temp_r3 = arg0->unk_ea;
        if (((s32) temp_r3 >= 0xF) && ((s32) temp_r3 <= 0x4B)) {
            var_r2 = 1;
        } else if (((s32) temp_r3 >= 0x119) && ((s32) temp_r3 <= 0x13C)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
    }
    if (var_r2 != 0) {
        var_r2_2 = 0;
    } else {
        temp_r3_2 = arg0->unk_ea;
        if (((s32) temp_r3_2 >= 0x478) && ((s32) temp_r3_2 <= 0x47E)) {
            var_r2_2 = 0;
        } else if (((s32) temp_r3_2 >= 0x4C7) && ((s32) temp_r3_2 <= 0x4CA)) {
            var_r2_2 = 0;
        } else if (temp_ip == 0x53) {
            var_r2_2 = 0;
        } else if (temp_ip == 0x54) {
            var_r2_2 = 0;
        } else {
            var_r2_2 = 1;
        }
    }
    if (var_r2_2 == 0) {
        return;
    }
    if ((u32) * ((u16 *) ((s8 *) &data_0213bf8c + (arg0->unk_fa * 2))) <=
        (u32) * ((u16 *) ((s8 *) &data_0213bf8c + (arg1 * 2)))) {
        arg0->unk_fa = arg1;
    }
}
