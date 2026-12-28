/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210a89c(M2C_UNK);
void func_0210b50c(M2C_UNK, M2C_UNK);

void func_02108aec(s32 arg0) {
    s32 var_r0;

    if (((Obj *) data_0215bca8)->unk_a8 != 5) {
        return;
    }
    func_0210a89c(5);
    var_r0 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r0 = 1;
            break;
        case 1:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        case 3:
            var_r0 = 4;
            break;
    }
    func_0210b50c(var_r0, (s32) (data_0215bca8 + 0x5264));
}
