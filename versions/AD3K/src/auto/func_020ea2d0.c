#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK func_020869ec(s32, M2C_UNK);                /* extern */

void func_020ea2d0(M2C_UNK arg0) {
    func_020869ec(((Obj *) data_0215ec84)->unk_08, arg0);
}
