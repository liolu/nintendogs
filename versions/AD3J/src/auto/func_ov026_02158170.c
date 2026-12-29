#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_ov026_02158170(void) {
    return ((Obj *) data_ov026_02158a10)->unk_28;
}
