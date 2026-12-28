#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
extern s32 data_0215bca4;
extern M2C_UNK (*data_0213b654[])(M2C_UNK);
void func_020a86cc(void *p, s32 v);
s32 func_020f3b5c(void) {
    s32 x;

    x = ((Obj *) data_0215bca4)->unk_0c;
    return (s32) (((s64) x * 0x19A + 0x800) >> 12);
}
