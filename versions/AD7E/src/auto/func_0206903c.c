#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

u16 func_0206903c(void) {
    return ((Obj *) &data_02151430)->unk_18;
}
