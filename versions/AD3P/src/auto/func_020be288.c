#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020be288(void) {
    return data_021427b0 + ((Obj *) data_0215928c)->unk_0c;
}
