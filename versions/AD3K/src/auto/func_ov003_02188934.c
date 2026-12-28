/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_0201dc4c();                            /* extern */
s32 func_0201dea0(void *);                          /* extern */
s32 func_0201dee4(void *, M2C_UNK);                 /* extern */
s32 func_020274b0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020399d8(void *, s32);                 /* extern */

void func_ov003_02188934(Obj *arg0) {
    func_0201dc4c();
    if (func_020274b0(arg0, 1) != 0) {
        return;
    }
    if ((func_0201dea0(arg0) != 0) && (func_0201dee4(arg0, 0x1C) == 0)) {
        func_020399d8(arg0, 0x1CA);
        return;
    }
    if ((u32) arg0->unk_fc <= 0x12CU) {
        return;
    }
    func_020399d8(arg0, 0x1CA);
}
