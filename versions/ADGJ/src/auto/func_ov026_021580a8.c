#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_ov026_021580a8(s32 arg0) {
    ((Obj *) data_ov026_02158a10)->unk_14 = arg0;
}
