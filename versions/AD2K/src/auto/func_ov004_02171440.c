#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_ov004_02171440(void) {
    return ((Obj *) data_ov004_02173224)->unk_40;
}
