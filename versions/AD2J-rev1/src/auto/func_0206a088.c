#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

u16 func_0206a088(void) {
    return ((Obj *) &data_0214e9b0)->unk_16;
}
