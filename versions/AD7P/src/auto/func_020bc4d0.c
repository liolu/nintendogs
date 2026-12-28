#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

s32 func_020bc4d0(void) {
    return ((Obj *) data_02159b4c)->unk_7c;
}
