#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

s32 func_02089e04(void) {
    return ((Obj *) data_02152168)->unk_14;
}
