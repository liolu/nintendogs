/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48b8];
    s32 unk_48b8;
} Obj;

s32 func_020ee348();                                /* extern */
extern void *data_02159e70;

s32 func_02116c58(void) {
    s32 var_r4;

    var_r4 = -1;
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        if (func_020ee348() == 1) {
            var_r4 = 1;
        }
    } else if (((Obj *) data_02159e70)->unk_48b8 == 5) {
        var_r4 = 0;
    }
    return var_r4;
}
