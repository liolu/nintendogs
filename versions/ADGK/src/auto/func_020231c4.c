#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;

s32 func_020231c4(Obj *arg0) {
    return arg0->unk_9e8 + 0x78;
}
