#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s16 unk_30;
} Obj;

s16 func_ov005_0215dd64(void) {
    return ((Obj *) data_0214b484)->unk_30;
}
