#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

u16 func_020688a8(void) {
    return ((Obj *) &data_02150e30)->unk_12;
}
