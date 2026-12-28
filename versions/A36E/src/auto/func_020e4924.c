#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

s32 func_020e4924(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_02154940)->unk_b8 == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
