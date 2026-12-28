#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

s32 func_02091a94(s32 arg0) {
    return ((Obj *) data_021534c8)->unk_141c + 0x248 + (arg0 * 4);
}
