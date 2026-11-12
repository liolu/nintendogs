#include "m2c.h"

extern void *data_021592cc;
extern void *data_021592a8;

void func_02020768(void *arg0) {
    s16 temp_r3;
    void *var_r1;

    temp_r3 = M2C_FIELD(data_021592a8, s16 *, 0x7A);
    if (((s32) temp_r3 < 0) || ((s32) M2C_FIELD(data_021592cc, s16 *, 0x20) <= (s32) temp_r3)) {
        var_r1 = NULL;
    } else {
        var_r1 = M2C_FIELD((data_021592cc + (temp_r3 * 4)), void **, 4);
    }
    if (var_r1 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x88) == M2C_FIELD(var_r1, s16 *, 0x98)) {
        M2C_FIELD(arg0, s16 *, 0x156) = 1;
    }
}
