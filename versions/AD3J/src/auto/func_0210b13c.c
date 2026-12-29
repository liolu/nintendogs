#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    void **unk_214;
} Obj;

M2C_UNK func_02076724(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_0210b13c(Obj *arg0, M2C_UNK arg1) {
    func_02076724(arg0, arg1, M2C_FIELD(*arg0->unk_214, s32 *, 8), 0);
}
