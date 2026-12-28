#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

u16 func_0206409c(void) {
    return ((Obj *) &data_02153730)->unk_18;
}
