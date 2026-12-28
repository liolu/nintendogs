#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_02068384(void) {
    return (s32) ((Obj *) &data_0214d2d0)->unk_02;
}
