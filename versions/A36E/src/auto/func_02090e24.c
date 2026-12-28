#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

s32 func_02090e24(void) {
    return ((Obj *) data_021534c8)->unk_141c + 0x26;
}
