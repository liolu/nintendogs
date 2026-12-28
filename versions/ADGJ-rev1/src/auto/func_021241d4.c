#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    void **unk_214;
} Obj;

M2C_UNK func_02110f8c(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_021241d4(Obj *arg0, M2C_UNK arg1) {
    func_02110f8c(arg0, arg1, M2C_FIELD(*arg0->unk_214, s32 *, 8), 0);
}
