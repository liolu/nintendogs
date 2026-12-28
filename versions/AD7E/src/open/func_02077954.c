#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    M2C_UNK *unk_10;
    u8 unk_14[0x5];
    u8 unk_19;
} Obj;
void func_02077954(M2C_UNK arg0, Obj *arg1) {
    s32 i;
    u32 temp_r2;

    while ((M2C_UNK) arg1 != 0) {
        for (i = 0; i < arg1->unk_19; i++) {
            temp_r2 = M2C_FIELD((M2C_UNK) arg1, u16 *, 0x1a + i * 2) & 0x100;
            if (temp_r2 != 0) {
                M2C_FIELD(arg0, u32 *, (i >> 5) * 4) |= 1 << (i & 0x1f);
            }
        }
        arg1 = (Obj *) ((M2C_UNK) arg1->unk_10);
    }
}
