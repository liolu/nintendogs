#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

u16 func_0206412c(void) {
    return ((Obj *) &data_02153730)->unk_0e;
}
