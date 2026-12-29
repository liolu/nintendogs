/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
} Obj;

s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */
s32 func_020b0eac();                                /* extern */
M2C_UNK func_020b0ec0(s32);                         /* extern */

s32 func_020af470(s32 arg0, Obj *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != arg1->unk_04) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_020b0eac();
    } else {
        var_r4 = func_020b0e80();
    }
    arg1->unk_04 = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    arg1->unk_00 = 0;
    if (arg3 != 0) {
        func_020b0ec0(var_r4);
    } else {
        func_020b0e94(var_r4);
    }
    return 0;
}
