/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
extern void *data_ov005_02164020;

void func_ov005_0215f610(M2C_UNK arg0) {
    s16 var_r3;
    s16 var_ip;

    data_ov005_02164020 = func_020038a8(arg0, 0x84);
    var_r3              = 0;
    var_ip              = 0;
    do {
        M2C_FIELD(data_ov005_02164020 + (var_r3 * 4), s32 *, 0xC) = var_ip;
        var_r3 += 1;
    } while ((s32) var_r3 < 0xB);
    var_r3 = 0;
    do {
        M2C_FIELD(data_ov005_02164020 + (var_r3 * 4), s32 *, 0x38) = 0;
        var_r3 += 1;
    } while ((s32) var_r3 < 4);
    M2C_FIELD(data_ov005_02164020, s32 *, 0x48) = 0;
    M2C_FIELD(data_ov005_02164020, s32 *, 0x4C) = 0;
    M2C_FIELD(data_ov005_02164020, s32 *, 0x50) = 0;
    M2C_FIELD(data_ov005_02164020, s16 *, 0x70) = 0;
}
