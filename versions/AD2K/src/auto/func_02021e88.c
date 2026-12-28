#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb9];
    s8 unk_b9;
} Obj;

s32 func_02021e88(Obj *arg0) {
    return (s32) arg0->unk_b9;
}
