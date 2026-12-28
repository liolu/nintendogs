#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1c5c];
    s32 unk_1d18;
} Obj;

s32 func_020f86dc(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_02159eb4)->unk_b8 == 2) {
        var_r0 = ((Obj *) data_02159eb4)->unk_1d18;
    }
    return var_r0;
}
