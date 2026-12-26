#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf];
    s8 unk_0f;
} Obj;

extern M2C_UNK data_02131558;

s32 func_020ce1d4(Obj *arg0) {
    s8 temp_r1;
    void *var_r0;

    temp_r1 = arg0->unk_0f;
    var_r0  = NULL;
    if ((s32) temp_r1 >= 0) {
        var_r0 = (M2C_UNK *) ((s8 *) &data_02131558 + (temp_r1 * 4));
    }
    return (s32) var_r0;
}
