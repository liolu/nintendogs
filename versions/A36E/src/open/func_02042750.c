#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
    u8 unk_0a[0x36];
    s32 unk_40;
} Obj;
s32 func_02042750(s32 arg0) {
    s8 temp_r0;
    Unk1 *var_r0;
    Unk2 *temp_r0_2;

    temp_r0 = ((Obj *) ((void *) data_0214b904))->unk_09;
    if (arg0 == (s32) temp_r0) {
        if ((arg0 < 0) || (arg0 >= 3)) {
            var_r0 = (Unk1 *) NULL;
        } else {
            var_r0 = (Unk1 *) (M2C_FIELD((((void *) data_0214b904) + (arg0 * 4)), void **, 0x54));
        }
        if (var_r0 != NULL) {
            temp_r0_2                                  = (Unk2 *) (var_r0->unk_9e8);
            ((Obj *) ((void *) data_0214b904))->unk_40 = (temp_r0_2->unk_88 * 0xA) + 0x12C;
            return 1;
        }
    }
    return 0;
}
