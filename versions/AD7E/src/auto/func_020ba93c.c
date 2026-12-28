#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_020ba93c(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(((Obj *) data_0215b838)->unk_141c, u16 *, 0x80) != 0xFFFF) {
        var_r0 = 1;
    }
    return var_r0;
}
