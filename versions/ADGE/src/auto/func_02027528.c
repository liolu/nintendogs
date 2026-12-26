#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91c];
    s32 unk_91c;
} Obj;

s32 func_02027528(Obj *arg0) {
    return arg0->unk_91c;
}
