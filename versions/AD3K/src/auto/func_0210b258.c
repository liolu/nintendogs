#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1c54];
    s32 unk_1d10;
} Obj;

s32 func_0210b258(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_0215ec98)->unk_b8 == 2) {
        var_r0 = ((Obj *) data_0215ec98)->unk_1d10;
    }
    return var_r0;
}
