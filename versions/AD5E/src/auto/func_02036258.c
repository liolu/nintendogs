/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb5];
    u8 unk_b5;
} Unk1;

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
} Obj;

s32 func_02036258(Obj *arg0) {
    s16 temp_r1;
    Unk1 *var_r0;

    temp_r1 = arg0->unk_13e;
    if (((s32) temp_r1 < 0) || ((s32) temp_r1 >= 3)) {
        var_r0 = (Unk1 *) NULL;
    } else {
        var_r0 = (Unk1 *) (M2C_FIELD((((s32) data_0214daa4) + (temp_r1 * 4)), void **, 0x54));
    }
    if ((var_r0 != NULL) && !(var_r0->unk_b5 & 2)) {
        return (s32) var_r0;
    }
    return 0;
}
