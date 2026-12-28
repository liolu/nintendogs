#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94c];
    s32 unk_94c;
} Obj;

s32 func_020350fc(Obj *arg0) {
    return arg0->unk_94c;
}
