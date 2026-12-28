/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_02091ae0(s32, s32);                        /* extern */

s32 func_0211c87c(void) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = ((Obj *) data_0215c638)->unk_04;
    var_r2  = 0;
    switch (data_0214e188) {
        default:
            break;
        case 1:
            var_r2 = func_02091ae0(temp_r0, 0x57B);
            break;
        case 2:
            var_r2 = func_02091ae0(temp_r0, 0x57C);
            break;
        case 3:
            var_r2 = func_02091ae0(temp_r0, 0x57D);
            break;
        case 4:
            var_r2 = func_02091ae0(temp_r0, 0x57E);
            break;
        case 5:
            var_r2 = func_02091ae0(temp_r0, 0x57F);
            break;
    }
    return var_r2;
}
