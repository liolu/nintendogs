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
    u8 unk_140[0x80c];
    s32 unk_94c;
} Obj;

s32 func_02027000(Obj *arg0) {
    s16 temp_r3;
    s32 var_r1;

    temp_r3 = arg0->unk_13e - 3;
    if (((s32) temp_r3 < 0) || ((s32) ((Unk1 *) data_021592cc)->unk_20 <= (s32) temp_r3)) {
        var_r1 = 0;
    } else {
        var_r1 = M2C_FIELD((data_021592cc + (temp_r3 * 4)), s32 *, 4);
    }
    if (var_r1 != 0) {
        return 1;
    }
    if (arg0->unk_94c != 0) {
        return 1;
    }
    return 0;
}
