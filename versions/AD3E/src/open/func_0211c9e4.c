#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
extern s32 data_0215a080;
extern M2C_UNK (*data_02139cb4[])(M2C_UNK);
void func_020d9a6c(void *p, s32 v);
s32 func_0211c9e4(void) {
    s32 x;

    x = ((Obj *) data_0215a080)->unk_0c;
    return (s32) (((s64) x * 0x19A + 0x800) >> 12);
}
