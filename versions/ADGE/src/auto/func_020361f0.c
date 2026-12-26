#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8a];
    s8 unk_8a;
} Obj;

s32 func_020361f0(Obj *arg0) {
    s8 temp_r1;

    temp_r1 = arg0->unk_8a;
    if (((s32) temp_r1 < 0) || ((s32) temp_r1 >= 3)) {
        return 0;
    }
    return M2C_FIELD((((s32) data_0214da84) + (temp_r1 * 4)), s32 *, 0x54);
}
