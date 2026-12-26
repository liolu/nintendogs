/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x1a6];
    s32 unk_2a4;
    u8 unk_2a8[0x1bc];
    s32 unk_464;
} Obj;

s32 func_02027530(void *);                          /* extern */
M2C_UNK func_0203e5e8(void *, s32);                 /* extern */
M2C_UNK func_0208a56c(s32, M2C_UNK);                /* extern */

void func_ov003_0218d378(Obj *arg0) {
    if (arg0->unk_fa == 0x20) {
        arg0->unk_fa = 0;
    }
    if (((u32) arg0->unk_fc > 1U) && (arg0->unk_464 == 0) &&
        (arg0->unk_2a4 == 0)) {
        func_0208a56c(func_02027530(arg0), 0x44);
        func_0208a56c(func_02027530(arg0), 0x43);
        arg0->unk_464 = 1;
    }
    if ((u32) arg0->unk_fc <= 0x3CU) {
        return;
    }
    if (arg0->unk_2a4 != 0) {
        return;
    }
    func_0203e5e8(arg0, 0x433);
}
