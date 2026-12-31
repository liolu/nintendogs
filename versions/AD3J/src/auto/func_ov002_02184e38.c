/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0xec];
    s16 unk_ec;
    u8 pad_ee[0x3e];
    u16 unk_12c;
} Obj;

M2C_UNK func_02047bf8(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_ov002_02184fd8(void *, M2C_UNK, M2C_UNK); /* extern */

void func_ov002_02184e38(Obj *arg0) {
    func_ov002_02184fd8(arg0, 7, 0x7F);
    if ((u32) arg0->unk_12c > 0x1EU) {
        func_02047bf8(arg0, 0, 0x18c);
        return;
    }
    if (arg0->unk_ec != 0x10E) {
        return;
    }
    func_02047bf8(arg0, 0, 0x18e);
}
