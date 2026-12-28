#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

s32 func_02108c38(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_0215ec98)->unk_b8 == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
