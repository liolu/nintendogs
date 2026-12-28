#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    void **unk_214;
} Obj;

M2C_UNK func_020b103c(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_02119f8c(Obj *arg0, M2C_UNK arg1) {
    func_020b103c(arg0, arg1, M2C_FIELD(*arg0->unk_214, s32 *, 8), 0);
}
