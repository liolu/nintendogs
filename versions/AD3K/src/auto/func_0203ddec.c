/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
    u8 unk_0a[0x36];
    s32 unk_40;
} Obj;

s32 func_0203ddec(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) data_02151e84)->unk_09 == -1) {
        return 0;
    }
    if (((Obj *) data_02151e84)->unk_40 == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
