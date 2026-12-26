#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x8];
    s32 unk_c4;
} Obj;

extern void *data_02159e70;

s32 func_020e77bc(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_02159e70)->unk_b8 == 0x26) {
        var_r0 = ((Obj *) data_02159e70)->unk_c4;
    }
    return var_r0;
}
