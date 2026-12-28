#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

u16 func_020640ac(void) {
    return ((Obj *) &data_02153730)->unk_16;
}
