#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x11168];
    u8 unk_11164;
} Obj;

s32 func_020e4f04(void) {
    return (s32) ((Obj *) data_0215b8b4)->unk_11164;
}
