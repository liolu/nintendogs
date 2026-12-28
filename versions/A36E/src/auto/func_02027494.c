#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb1];
    s8 unk_b1;
} Obj;

s32 func_02027494(Obj *arg0) {
    return (s32) arg0->unk_b1;
}
