#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Obj;

s32 func_020d7c18(void) {
    return ((Obj *) data_0215ad40)->unk_10c;
}
