#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
} Obj;

s32 func_0203653c(Obj *arg0) {
    s16 temp_r2;

    temp_r2 = arg0->unk_13e - 3;
    if (((s32) temp_r2 < 0) || ((s32) ((Unk1 *) data_021577c0)->unk_20 <= (s32) temp_r2)) {
        return 0;
    }
    return M2C_FIELD((data_021577c0 + (temp_r2 * 4)), s32 *, 4);
}
