#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

u16 func_02068898(void) {
    return ((Obj *) &data_02150e30)->unk_14;
}
