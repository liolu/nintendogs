#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

u16 func_0206a0b8(void) {
    return ((Obj *) &data_0214e9b0)->unk_06;
}
