#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x54];
    s32 unk_58;
} Obj;

s32 func_02109400(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_0215bdfc)->unk_00 != 0xD) {
        return 0;
    }
    if (((Obj *) data_0215bdfc)->unk_58 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
