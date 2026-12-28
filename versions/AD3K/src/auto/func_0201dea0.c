#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_0201dea0(Obj *arg0) {
    s16 temp_r1;
    s32 var_r0;

    temp_r1 = arg0->unk_f0;
    var_r0  = 0;
    if ((s32) temp_r1 <= 0xC) {
        return 0;
    }
    if ((s32) temp_r1 < 0x6F) {
        var_r0 = 1;
    }
    return var_r0;
}
