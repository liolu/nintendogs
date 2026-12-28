#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

u16 func_02068ca0(void) {
    return ((Obj *) &data_0214f450)->unk_14;
}
