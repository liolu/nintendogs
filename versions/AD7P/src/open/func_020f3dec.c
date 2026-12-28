#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
extern s32 data_0215bd74;
extern M2C_UNK (*data_0213bef4[])(M2C_UNK);
void func_020a894c(void *p, s32 v);
s32 func_020f3dec(void) {
    s32 x;

    x = ((Obj *) data_0215bd74)->unk_0c;
    return (s32) (((s64) x * 0x19A + 0x800) >> 12);
}
