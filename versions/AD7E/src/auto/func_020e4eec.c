#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1116c];
    s32 unk_11168;
} Obj;

s32 func_020e4eec(void) {
    return ((Obj *) data_0215b8b4)->unk_11168;
}
