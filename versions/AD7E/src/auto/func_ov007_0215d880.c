#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

u16 func_ov007_0215d880(void) {
    return ((Obj *) data_ov007_02160c40)->unk_30;
}
