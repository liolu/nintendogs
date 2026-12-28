#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

u16 func_02068878(void) {
    return ((Obj *) &data_02150e30)->unk_18;
}
