#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

s32 func_020c937c(void) {
    if (M2C_FIELD(((Obj *) data_02154c48)->unk_141c, s8 *, 0x86) != 0) {
        return 1;
    }
    return 0;
}
