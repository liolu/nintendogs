#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1c94];
    s16 unk_1d4c;
} Obj;

s32 func_021082a4(void) {
    s16 var_r0;

    var_r0 = -1;
    if (((Obj *) data_0215bd78)->unk_b8 == 0xD) {
        var_r0 = ((Obj *) data_0215bd78)->unk_1d4c;
    }
    return (s32) var_r0;
}
