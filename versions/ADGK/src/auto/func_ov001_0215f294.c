#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_ov001_0215f294(void) {
    return ((Obj *) data_ov001_021613c0)->unk_08;
}
