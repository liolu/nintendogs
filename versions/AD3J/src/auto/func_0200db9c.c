#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

s32 func_0200db9c(void) {
    return ((Obj *) &data_0214a500)->unk_18;
}
