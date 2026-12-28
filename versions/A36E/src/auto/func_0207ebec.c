#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Obj;

s32 func_0207ebec(Obj *arg0) {
    return arg0->unk_70;
}
