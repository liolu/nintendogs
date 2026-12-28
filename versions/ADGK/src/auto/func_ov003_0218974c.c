#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_ov003_0218c3f0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_ov003_0218974c(Obj *arg0) {
    M2C_UNK var_r3;

    if ((u32) arg0->unk_fc > 0x28U) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_ov003_0218c3f0(arg0, 3, 0x1F, var_r3);
}
