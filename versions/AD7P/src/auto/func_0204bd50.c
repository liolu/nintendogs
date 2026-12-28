/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_020276c4();                    /* extern */
M2C_UNK func_020276d8();              /* extern */
M2C_UNK func_0202fd30();                      /* extern */
M2C_UNK func_02036368();                      /* extern */
s32 func_020365e8();                                /* extern */
M2C_UNK func_020374c0();                 /* extern */
M2C_UNK func_0203949c();                      /* extern */
s32 func_0204bef8();            /* extern */
M2C_UNK func_020685f8();         /* extern */

void func_0204bd50(Obj *arg0) {
    u8 sp0[12];
    s32 temp_r0;

    temp_r0 = func_020365e8();
    if (temp_r0 != 0) {
        func_020276d8(temp_r0, sp0);
        func_020685f8((u8 *) arg0 + 0x2A0, sp0, (u8 *) arg0 + 0x26C);
        func_020276c4(temp_r0, (u8 *) arg0 + 0x3B4);
        func_0203949c(arg0);
        func_020374c0(arg0, 0x302);
    }
    if (func_0204bef8(arg0, temp_r0, 1) != 0) {
        return;
    }
    if ((u32) arg0->unk_fc <= 0x78U) {
        return;
    }
    func_02036368(arg0);
    func_0202fd30(arg0);
}
