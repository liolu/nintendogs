#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

u16 func_02068374(void) {
    return ((Obj *) &data_0214d2d0)->unk_04;
}
