#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf];
    s8 unk_0f;
} Obj;

s32 func_020c8a3c(Obj *arg0) {
    s8 temp_r1;
    void *var_r0;

    temp_r1 = arg0->unk_0f;
    var_r0  = NULL;
    if ((s32) temp_r1 >= 0) {
        var_r0 = (M2C_UNK *) ((s8 *) &data_0212d3ec + (temp_r1 * 4));
    }
    return (s32) var_r0;
}
