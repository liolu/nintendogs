#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

u16 func_0206904c(void) {
    return ((Obj *) &data_02151530)->unk_16;
}
