#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
} Obj;

s32 func_ov005_021647b8(void) {
    return ((Obj *) data_ov005_02167e24)->unk_88;
}
