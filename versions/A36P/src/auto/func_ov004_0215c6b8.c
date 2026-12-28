#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x33a8];
    s32 unk_33a8;
} Obj;

s32 func_ov004_0215c6b8(void) {
    return ((Obj *) data_ov004_02170320)->unk_33a8;
}
