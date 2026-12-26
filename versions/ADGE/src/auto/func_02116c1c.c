/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Obj;

extern void *data_0215a064;

s32 func_02116c1c(void) {
    s32 var_r0;

    var_r0 = -1;
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        return -1;
    }
    if (((Obj *) data_0215a064)->unk_84 & 2) {
        var_r0 = 0;
    }
    return var_r0;
}
