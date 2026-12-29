#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_ov026_021581d8(void) {
    return ((Obj *) data_ov026_02158a10)->unk_1c;
}
