#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11170];
    u8 unk_11164;
} Obj;

s32 func_021091c0(void) {
    return (s32) ((Obj *) data_0215ec98)->unk_11164;
}
