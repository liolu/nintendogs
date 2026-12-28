#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x20];
    s32 unk_dc;
} Obj;

s32 func_02107f6c(void) {
    s32 var_r0;

    var_r0 = 1;
    if (((Obj *) data_0215be48)->unk_b8 == 2) {
        var_r0 = ((Obj *) data_0215be48)->unk_dc;
    }
    return var_r0;
}
