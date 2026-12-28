/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_02027644();                    /* extern */
M2C_UNK func_02027658();              /* extern */
M2C_UNK func_0202f8c0();                      /* extern */
M2C_UNK func_02035ef8();                      /* extern */
s32 func_02036178();                                /* extern */
M2C_UNK func_02037050();                 /* extern */
M2C_UNK func_0203900c();                      /* extern */
s32 func_0204ba54();            /* extern */
M2C_UNK func_02067890();         /* extern */

void func_0204b8ac(Obj *arg0) {
    u8 sp0[12];
    s32 temp_r0;

    temp_r0 = func_02036178();
    if (temp_r0 != 0) {
        func_02027658(temp_r0, sp0);
        func_02067890((u8 *) arg0 + 0x2A0, sp0, (u8 *) arg0 + 0x26C);
        func_02027644(temp_r0, (u8 *) arg0 + 0x3B4);
        func_0203900c(arg0);
        func_02037050(arg0, 0x302);
    }
    if (func_0204ba54(arg0, temp_r0, 1) != 0) {
        return;
    }
    if ((u32) arg0->unk_fc <= 0x78U) {
        return;
    }
    func_02035ef8(arg0);
    func_0202f8c0(arg0);
}
