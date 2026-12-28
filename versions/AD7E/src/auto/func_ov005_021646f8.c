#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
} Obj;

s32 func_ov005_021646f8(void) {
    return ((Obj *) data_ov005_02167d64)->unk_88;
}
