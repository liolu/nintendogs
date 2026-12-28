#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_020937a0(void) {
    return M2C_FIELD(((Obj *) data_02158e98)->unk_141c, s32 *, 0xC);
}
