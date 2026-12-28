#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;

s32 func_02028154(Obj *arg0, s32 arg1) {
    return arg0->unk_9e8 + 0x540 + (arg1 * 4);
}
