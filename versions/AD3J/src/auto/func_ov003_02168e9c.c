#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_ov003_02168e9c(void) {
    return ((Obj *) data_ov003_0216ac64)->unk_40;
}
