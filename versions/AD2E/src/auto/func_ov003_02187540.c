#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_ov003_0218758c(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_ov003_02187540(Obj *arg0) {
    M2C_UNK var_r3;

    if ((u32) arg0->unk_fc > 0x3CU) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_ov003_0218758c(arg0, 1, 0x1F, var_r3);
}
