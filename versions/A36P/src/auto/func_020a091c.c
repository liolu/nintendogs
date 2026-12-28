#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

s32 func_020a091c(void) {
    return ((Obj *) &data_021592b4)->unk_18;
}
