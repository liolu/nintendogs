#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern s32 data_02130afc;
extern void *data_0215b838;

s32 func_020bab9c(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((s32) M2C_FIELD(((Obj *) data_0215b838)->unk_141c, s32 *, 0x78) < (s32) data_02130afc) {
        var_r0 = 1;
    }
    return var_r0;
}
