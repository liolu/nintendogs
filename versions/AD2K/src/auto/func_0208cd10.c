#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

s32 func_0208cd10(void) {
    return ((Obj *) data_0215b2d0)->unk_14;
}
