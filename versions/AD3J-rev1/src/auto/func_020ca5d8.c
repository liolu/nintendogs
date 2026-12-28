#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x72];
    u8 unk_72;
} Obj;

s32 func_020ca5d8(Obj *arg0) {
    s32 var_r0;

    var_r0 = 0;
    if ((u32) arg0->unk_72 >= 5U) {
        var_r0 = 1;
    }
    return var_r0;
}
