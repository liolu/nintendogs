#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_02105714(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(((Obj *) data_021569f0)->unk_141c, s32 *, 0x6A8) == 0x444F473F) {
        var_r0 = 1;
    }
    return var_r0;
}
