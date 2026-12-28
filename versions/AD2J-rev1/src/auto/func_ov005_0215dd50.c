#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Obj;

s16 func_ov005_0215dd50(void) {
    return ((Obj *) data_0214b484)->unk_32;
}
