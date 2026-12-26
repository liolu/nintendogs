#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
extern s32 data_0215a03c;
extern M2C_UNK (*data_02139cb4[])(M2C_UNK);
void func_02111b88(void *p, s32 v);
s32 func_021057d0(void) {
    s32 x;

    x = ((Obj *) data_0215a03c)->unk_0c;
    return (s32) (((s64) x * 0x19A + 0x800) >> 12);
}
