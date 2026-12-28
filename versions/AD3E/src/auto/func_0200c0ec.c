#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;

s32 func_0200c0ec(Obj *arg0) {
    return (s32) arg0->unk_1c;
}
