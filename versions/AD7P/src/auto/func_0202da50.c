#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_0202da50(Obj *arg0) {
    s16 temp_r0;

    temp_r0 = arg0->unk_f0;
    if (((s32) temp_r0 >= 0x5B) && ((s32) temp_r0 < 0x6F)) {
        return 1;
    }
    return 0;
}
