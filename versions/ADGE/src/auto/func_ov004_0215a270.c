#include "m2c.h"

typedef struct {
    u8 unk_00[0x36c4];
    void *unk_36c4;
} Obj;

extern void *data_ov004_0216e3c0;

s32 func_ov004_0215a270(void) {
    if ((s32) M2C_FIELD(((Obj *) data_ov004_0216e3c0)->unk_36c4, s8 *, 0x2318) < 0) {
        return 1;
    }
    return 0;
}
