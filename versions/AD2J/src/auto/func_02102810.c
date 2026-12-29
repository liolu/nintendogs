#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

s32 func_02102810(s32 arg0) {
    return ((Obj *) data_021569f0)->unk_141c + 0xB8 + (arg0 * 8);
}
