/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0210b698(s32 arg0) {
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;

    var_r2                           = 1;
    ((Obj *) data_0215ee14)->unk_19c = 1;
    if (*(M2C_UNK *) arg0 != 1) {
        var_r2 = 0;
    }
    func_02114cec(0, 2, var_r2);
    if (*(M2C_UNK *) arg0 == 2) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    func_02114cec(0, 1, var_r2_2);
    if (*(M2C_UNK *) arg0 == 3) {
        var_r2_3 = 1;
    } else {
        var_r2_3 = 0;
    }
    func_02114cec(0, 0, var_r2_3);
    if (*(M2C_UNK *) arg0 == 4) {
        var_r2_4 = 1;
    } else {
        var_r2_4 = 0;
    }
    func_02114cec(0, 3, var_r2_4);
    func_02114cec(0, 4, 0);
}
