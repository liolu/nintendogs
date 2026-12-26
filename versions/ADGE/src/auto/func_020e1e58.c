#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0xc];
    s32 unk_b8;
    u8 unk_bc[0x24];
    s32 unk_e0;
} Obj;

extern void *data_02159e70;

s32 func_020e1e58(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_02159e70)->unk_a8 != 6) {
        return 0;
    }
    if (((Obj *) data_02159e70)->unk_b8 == 2) {
        var_r0 = ((Obj *) data_02159e70)->unk_e0;
    }
    return var_r0;
}
