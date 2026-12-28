/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;

u32 func_02109388(s16);                             /* extern */

s32 func_021071e8(void) {
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 0xFFFF;
    temp_r0 = func_02109388(((Obj *) data_02159290)->unk_0e);
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = 1;
            break;
        case 2:
            var_r4 = 2;
            break;
        case 3:
            var_r4 = 4;
            break;
        case 4:
            var_r4 = 0;
            break;
        case 5:
            var_r4 = 5;
            break;
        case 6:
            var_r4 = 3;
            break;
    }
    return var_r4;
}
