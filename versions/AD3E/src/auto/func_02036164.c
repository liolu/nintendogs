#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
} Obj;

M2C_UNK func_0200c488(M2C_UNK, M2C_UNK);

s32 func_02036164(Obj *arg0) {
    return func_0200c488(0xB, (s32) (s16) (arg0->unk_13e - 0xD));
}
