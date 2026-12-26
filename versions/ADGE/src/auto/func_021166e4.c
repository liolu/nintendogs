#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

extern void *data_0215a044;

s32 func_021166e4(void) {
    s32 var_r0;
    s32 var_r1;
    Unk1 *temp_r2;

    var_r0  = 0;
    temp_r2 = (Unk1 *) (((Obj *) data_0215a044)->unk_04);
    if (temp_r2->unk_00 == 6) {
        if (temp_r2->unk_04 == 0x803) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
