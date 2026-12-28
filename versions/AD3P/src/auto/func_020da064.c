#include "m2c.h"

typedef struct {
    u8 unk_00[0x214];
    void **unk_214;
} Obj;

M2C_UNK func_020c74a0(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_020da064(Obj *arg0, M2C_UNK arg1) {
    func_020c74a0(arg0, arg1, M2C_FIELD(*arg0->unk_214, s32 *, 8), 0);
}
