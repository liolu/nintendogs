#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x33cd];
    u8 unk_33cd;
    u8 unk_33ce[0x2fa];
    s32 unk_36c8;
} Obj;

s32 func_ov004_0215c988(void) {
    if (((Obj *) data_ov004_02170240)->unk_33cd != 0) {
        return ((Obj *) data_ov004_02170240)->unk_36c8;
    }
    return -1;
}
