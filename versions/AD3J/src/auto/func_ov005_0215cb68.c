#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    s16 unk_36;
} Obj;

s16 func_ov005_0215cb68(void) {
    return ((Obj *) data_0214a674)->unk_36;
}
