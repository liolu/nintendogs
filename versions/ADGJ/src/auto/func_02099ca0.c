#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
} Obj;

u16 func_02099ca0(void) {
    return ((Obj *) &data_02150750)->unk_16;
}
