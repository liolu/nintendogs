#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;
extern s32 data_02154cac;
extern M2C_UNK (*data_021385a8[])(M2C_UNK);
void func_02090508(void *p, s32 v);
s32 func_020e1704(void) {
    s32 x;

    x = ((Obj *) data_02154cac)->unk_0c;
    return (s32) (((s64) x * 0x19A + 0x800) >> 12);
}
