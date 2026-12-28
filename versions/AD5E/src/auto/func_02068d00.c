#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

u16 func_02068d00(void) {
    return ((Obj *) &data_0214f470)->unk_10;
}
