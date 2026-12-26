#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

extern void *data_02159e70;

s32 func_020e14e8(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_02159e70)->unk_b8 == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
