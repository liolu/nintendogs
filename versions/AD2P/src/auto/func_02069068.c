#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

u16 func_02069068(void) {
    return ((Obj *) &data_02150d50)->unk_18;
}
