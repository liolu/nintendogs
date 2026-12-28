#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    void *unk_36c4;
} Obj;

s32 func_ov003_02157df0(void) {
    if ((s32) M2C_FIELD(((Obj *) data_ov003_0216be20)->unk_36c4, s8 *, 0x2318) < 0) {
        return 1;
    }
    return 0;
}
