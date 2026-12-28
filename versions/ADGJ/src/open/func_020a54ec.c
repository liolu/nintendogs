#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    M2C_UNK unk_10;
    u8 unk_14[0x5];
    u8 unk_19;
} Obj;
void func_020a54ec(M2C_UNK arg0, Obj *arg1) {
    u32 temp_r2;
    s32 i;

    if ((M2C_UNK) arg1 == 0) {
        return;
    }
    do {
        for (i = 0; i < arg1->unk_19; i++) {
            temp_r2 = ((u16 *) (M2C_UNK) arg1)[i + 13] & 0x100;
            if (temp_r2 != 0) {
                M2C_FIELD(arg0, u32 *, (i >> 5) * 4) |= 1 << (i & 0x1f);
            }
        }
        arg1 = (Obj *) ((M2C_UNK) arg1->unk_10);
    } while ((M2C_UNK) arg1 != 0);
}
