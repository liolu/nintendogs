#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
} Obj;

s16 func_ov005_0215cb7c(void) {
    return ((Obj *) data_0214a674)->unk_34;
}
