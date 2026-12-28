#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

s32 func_0206f8d4(Obj *arg0) {
    return arg0->unk_0c * 8;
}
