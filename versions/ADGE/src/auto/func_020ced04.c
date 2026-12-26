#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern void *data_02159e38;

s32 func_020ced04(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(((Obj *) data_02159e38)->unk_141c, u16 *, 0x80) != 0xFFFF) {
        var_r0 = 1;
    }
    return var_r0;
}
