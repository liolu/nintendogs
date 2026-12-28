/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48b8;
} Obj;

s32 func_021175f4();                                /* extern */

s32 func_020ae7f0(void) {
    s32 var_r4;

    var_r4 = -1;
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        if (func_021175f4() == 1) {
            var_r4 = 1;
        }
    } else if (((Obj *) data_0215ec98)->unk_48b8 == 5) {
        var_r4 = 0;
    }
    return var_r4;
}
