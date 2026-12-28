/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02094d28(u32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg0) {
        default:
            break;
        case 1:
            var_r2 = (arg1 * 0x18) + (((s32) data_021534c8) + 0x143C);
            break;
        case 2:
            var_r2 = (arg1 * 0x18) + (((s32) data_021534c8) + 0x1484);
            break;
        case 0:
            var_r2 = ((s32) data_021534c8) + 0x140C;
            break;
        case 6:
            var_r2 = ((s32) data_021534c8) + 0x1424;
            break;
        case 3:
            var_r2 = ((s32) data_021534c8) + 0x14CC;
            break;
        case 4:
            var_r2 = (arg1 * 0x18) + (((s32) data_021534c8) + 0x14E4);
            break;
        case 5:
            var_r2 = (arg1 * 0x18) + (((s32) data_021534c8) + 0x155C);
            break;
    }
    return var_r2;
}
