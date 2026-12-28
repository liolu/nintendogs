#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

u16 func_0206411c(void) {
    return ((Obj *) &data_02153730)->unk_10;
}
