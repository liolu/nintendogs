#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

u16 func_020682f4(void) {
    return ((Obj *) &data_0214d2d0)->unk_14;
}
