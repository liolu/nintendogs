#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_020ba8cc(void) {
    return (s32) M2C_FIELD(((Obj *) data_0215b838)->unk_141c, s8 *, 0x88);
}
