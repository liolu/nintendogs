#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

u16 func_020640dc(void) {
    return ((Obj *) &data_02153730)->unk_06;
}
