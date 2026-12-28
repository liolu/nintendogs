#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb5];
    u8 unk_b5;
} Obj;

s32 func_0203426c(Obj *arg0) {
    return arg0->unk_b5 & 1;
}
