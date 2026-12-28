#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x8];
    s32 unk_c4;
} Obj;

s32 func_020eb2ac(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_0215b8b4)->unk_b8 == 0x26) {
        var_r0 = ((Obj *) data_0215b8b4)->unk_c4;
    }
    return var_r0;
}
