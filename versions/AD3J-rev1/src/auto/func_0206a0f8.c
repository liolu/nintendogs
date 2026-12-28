#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

u16 func_0206a0f8(void) {
    return ((Obj *) &data_0214e9b0)->unk_10;
}
