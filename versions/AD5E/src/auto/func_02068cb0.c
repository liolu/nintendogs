#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

u16 func_02068cb0(void) {
    return ((Obj *) &data_0214f470)->unk_12;
}
