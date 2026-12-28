#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    s32 *unk_74;
    u8 unk_78[0x46];
    s8 unk_be;
    u8 unk_bf[0x8f];
    s16 unk_14e;
    u8 unk_150[0x2];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
} Obj;
s32 func_020352dc(Obj *arg0, s32 arg1) {
    if (arg0->unk_162 == arg0->unk_152) {
        Unk1 *ptr = (Unk1 *) (arg0->unk_74);
        if ((s32 *) ptr != NULL) {
            if (arg0->unk_be > 0) {
                if (arg0->unk_14e >= ptr->unk_18 - 1 - arg1) {
                    return 1;
                }
            } else if (arg0->unk_14e <= arg1 + 1) {
                return 1;
            }
        }
    }
    return 0;
}
