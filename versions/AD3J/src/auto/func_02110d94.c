#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK func_02003844(s32, M2C_UNK);                /* extern */

void func_02110d94(M2C_UNK arg0) {
    func_02003844(((Obj *) data_02156a44)->unk_08, arg0);
}
