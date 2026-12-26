#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    u8 unk_1a[0x6];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;
extern s16 data_02139b78[];
s32 func_02035264(Obj *arg0, s32 arg1) {
    if (M2C_FIELD((s32) arg0, s16 *, 0x162 + arg1 * 2) == M2C_FIELD((s32) arg0, s16 *, 0x152 + arg1 * 2)) {
        Unk1 *ptr = (Unk1 *) ((s32 *) (arg0->unk_74 + M2C_FIELD(data_02139b78, s16 *, arg1 * 4) * 0x24));
        if ((s32 *) ptr != NULL) {
            if (M2C_FIELD((s32) arg0, s8 *, 0xBE + arg1) > 0) {
                if ((ptr->unk_20 >> 12) >= ptr->unk_18 - 1) {
                    return 1;
                }
            } else if ((ptr->unk_20 >> 12) <= 1) {
                return 1;
            }
        }
    }
    return 0;
}
