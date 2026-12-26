#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern void *data_02159e38;

s32 func_020d10ac(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(((Obj *) data_02159e38)->unk_141c, s32 *, 0x6A8) == 0x444F473F) {
        var_r0 = 1;
    }
    return var_r0;
}
