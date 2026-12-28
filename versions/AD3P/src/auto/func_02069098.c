#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

u16 func_02069098(void) {
    return ((Obj *) &data_02150d50)->unk_12;
}
