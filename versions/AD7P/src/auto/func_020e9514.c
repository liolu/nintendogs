#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK func_02003928(s32, M2C_UNK);                /* extern */

void func_020e9514(M2C_UNK arg0) {
    func_02003928(((Obj *) data_0215bd64)->unk_08, arg0);
}
