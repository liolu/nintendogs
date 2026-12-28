#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_ov005_0215c774(void *, M2C_UNK);       /* extern */

void func_ov005_0215c758(Obj *arg0) {
    M2C_UNK var_r1;

    if ((u32) arg0->unk_fc > 0x3CU) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov005_0215c774(arg0, var_r1);
}
