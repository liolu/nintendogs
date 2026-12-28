/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xee];
    s16 unk_ee;
    u8 unk_f0[0x2e];
    u16 unk_11e;
} Obj;

M2C_UNK func_0203e93c(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_ov003_0218a22c(void *, M2C_UNK, M2C_UNK); /* extern */

void func_ov003_0218a088(Obj *arg0) {
    func_ov003_0218a22c(arg0, 7, 0x7F);
    if ((u32) arg0->unk_11e > 0x1EU) {
        func_0203e93c(arg0, 0, 0x18D);
        return;
    }
    if (arg0->unk_ee != 0x10E) {
        return;
    }
    func_0203e93c(arg0, 0, 0x18F);
}
