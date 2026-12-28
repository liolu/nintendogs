#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK func_020038b8(s32, M2C_UNK);                /* extern */

void func_020e9284(M2C_UNK arg0) {
    func_020038b8(((Obj *) data_0215bc94)->unk_08, arg0);
}
