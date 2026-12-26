#include "m2c.h"

typedef struct {
    u8 unk_00[0x33cd];
    u8 unk_33cd;
    u8 unk_33ce[0x2fa];
    s32 unk_36c8;
} Obj;

extern void *data_ov004_0216e3c0;

s32 func_ov004_0215ab08(void) {
    if (((Obj *) data_ov004_0216e3c0)->unk_33cd != 0) {
        return ((Obj *) data_ov004_0216e3c0)->unk_36c8;
    }
    return -1;
}
