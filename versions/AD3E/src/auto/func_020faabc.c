#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x334];
    s16 unk_334;
} Obj;

s32 func_020faabc(void) {
    return (s32) (s16) (((Obj *) data_02159eb4)->unk_334 - 1);
}
