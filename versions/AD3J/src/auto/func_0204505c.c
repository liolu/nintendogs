#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_0204505c(Obj *arg0) {
    return (s32) (u16) (arg0->unk_f0 - 0xC);
}
