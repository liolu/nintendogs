#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x20];
    s32 unk_dc;
} Obj;

extern void *data_02159e70;

s32 func_020e1544(void) {
    s32 var_r0;

    var_r0 = 1;
    if (((Obj *) data_02159e70)->unk_b8 == 2) {
        var_r0 = ((Obj *) data_02159e70)->unk_dc;
    }
    return var_r0;
}
