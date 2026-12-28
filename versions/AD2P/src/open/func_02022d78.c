#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;
s64 func_02081268();
void func_020812f8();
s32 func_020934d8();
void func_020934f4();
void func_0209307c();
s32 func_02027894(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02027894(M2C_UNK, M2C_UNK);
s32 func_02022d78(Obj *arg0) {
    register unsigned var_r2;
    unsigned var_r1;
    s16 temp_r1;

    temp_r1 = arg0->unk_f0;
    if ((temp_r1 >= 0x5B) && (0x6F > temp_r1)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2) {
        var_r1 = 1;
    } else if ((temp_r1 >= 0xF) && (temp_r1 <= 0x4A)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return (u16) (temp_r1 - 0xC);
    }
    return 0;
}
