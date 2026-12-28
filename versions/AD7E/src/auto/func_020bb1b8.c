#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

s32 func_020bb1b8(s32 arg0) {
    return ((Obj *) data_0215b838)->unk_141c + 0x248 + (arg0 * 4);
}
