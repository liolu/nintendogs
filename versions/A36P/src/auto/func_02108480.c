#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11168];
    s32 unk_11168;
} Obj;

s32 func_02108480(void) {
    return ((Obj *) data_0215be48)->unk_11168;
}
