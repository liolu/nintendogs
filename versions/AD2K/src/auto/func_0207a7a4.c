/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
} Obj;

s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */
s32 func_0207c440();                                /* extern */
M2C_UNK func_0207c454(s32);                         /* extern */

s32 func_0207a7a4(s32 arg0, Obj *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != arg1->unk_04) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_0207c440();
    } else {
        var_r4 = func_0207c414();
    }
    arg1->unk_04 = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    arg1->unk_00 = 0;
    if (arg3 != 0) {
        func_0207c454(var_r4);
    } else {
        func_0207c428(var_r4);
    }
    return 0;
}
