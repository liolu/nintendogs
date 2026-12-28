#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
extern s32 data_02159f04;
extern M2C_UNK (*data_02139cd4[])(M2C_UNK);
void func_020d9a6c(void *p, s32 v);
s32 func_020fe2b4(void) {
    s32 x;

    x = ((Obj *) data_02159f04)->unk_0c;
    return (s32) (((s64) x * 0x19A + 0x800) >> 12);
}
