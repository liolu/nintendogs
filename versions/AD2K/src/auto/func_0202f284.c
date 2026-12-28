#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x948];
    s32 unk_948;
} Obj;

s32 func_0202f284(Obj *arg0) {
    return arg0->unk_948 & 0x10;
}
