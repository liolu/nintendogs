#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

s32 func_02090874(Obj *arg0, s32 arg1) {
    return arg0->unk_18 + (arg1 * 8);
}
