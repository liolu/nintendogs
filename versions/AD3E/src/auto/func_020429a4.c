#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

s32 func_020429a4(void) {
    s8 temp_r0;
    Unk1 *var_r0;

    temp_r0 = ((Obj *) ((void *) data_0214da84))->unk_09;
    if (((s32) temp_r0 < 0) || ((s32) temp_r0 >= 3)) {
        var_r0 = (Unk1 *) NULL;
    } else {
        var_r0 = (Unk1 *) (M2C_FIELD((((void *) data_0214da84) + (temp_r0 * 4)), void **, 0x54));
    }
    if ((var_r0 != NULL) && (var_r0->unk_ea == 0x47D)) {
        return 1;
    }
    return 0;
}
