#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Obj;

u16 func_ov026_0215815c(void) {
    return ((Obj *) data_ov026_02158a10)->unk_24;
}
