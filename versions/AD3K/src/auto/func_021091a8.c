#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11174];
    s32 unk_11168;
} Obj;

s32 func_021091a8(void) {
    return ((Obj *) data_0215ec98)->unk_11168;
}
