#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Obj;

s16 func_ov005_0215cb90(void) {
    return ((Obj *) data_0214a674)->unk_32;
}
