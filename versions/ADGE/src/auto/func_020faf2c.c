#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK func_020038a8(s32, M2C_UNK);                /* extern */
extern void *data_0215a02c;

void func_020faf2c(M2C_UNK arg0) {
    func_020038a8(((Obj *) data_0215a02c)->unk_08, arg0);
}
