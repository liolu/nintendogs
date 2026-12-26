#include "m2c.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x52];
    s16 unk_13e;
} Obj;
extern void *data_021555f8;
s32 func_02034b38(Obj *arg0) {
    s16 temp_r2;
    Unk2 *var_r0;
    s32 var_r1;

    temp_r2 = arg0->unk_ea;
    if ((temp_r2 >= 0x41D) && (temp_r2 <= 0x427)) {
        return 1;
    }
    if ((temp_r2 >= 0x3C0) && (temp_r2 <= 0x3C6)) {
        temp_r2 = arg0->unk_13e - 3;
        if (((s32) temp_r2 < 0) || ((s32) ((Unk1 *) data_021555f8)->unk_20 <= (s32) temp_r2)) {
            var_r0 = (Unk2 *) NULL;
        } else {
            var_r0 = (Unk2 *) (M2C_FIELD((data_021555f8 + (temp_r2 * 4)), void **, 4));
        }
        if (var_r0 != NULL) {
            temp_r2 = var_r0->unk_96;
            var_r1  = 1;
            if (temp_r2 != 0) {
                if (temp_r2 != 1) {
                    var_r1 = 0;
                }
            }
            return var_r1;
        }
    }
    return 0;
}
