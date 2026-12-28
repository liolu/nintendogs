#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

u16 func_0206905c(void) {
    return ((Obj *) &data_02151430)->unk_14;
}
