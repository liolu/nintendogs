/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_02022724();                    /* extern */
M2C_UNK func_02022738();              /* extern */
M2C_UNK func_0202ad90();                      /* extern */
M2C_UNK func_020313c8();                      /* extern */
s32 func_02031648();                                /* extern */
M2C_UNK func_02032520();                 /* extern */
M2C_UNK func_020344fc();                      /* extern */
s32 func_02046f58();            /* extern */
M2C_UNK func_02063658();         /* extern */

void func_02046db0(Obj *arg0) {
    u8 sp0[12];
    s32 temp_r0;

    temp_r0 = func_02031648();
    if (temp_r0 != 0) {
        func_02022738(temp_r0, sp0);
        func_02063658((u8 *) arg0 + 0x2A0, sp0, (u8 *) arg0 + 0x26C);
        func_02022724(temp_r0, (u8 *) arg0 + 0x3B4);
        func_020344fc(arg0);
        func_02032520(arg0, 0x302);
    }
    if (func_02046f58(arg0, temp_r0, 1) != 0) {
        return;
    }
    if ((u32) arg0->unk_fc <= 0x78U) {
        return;
    }
    func_020313c8(arg0);
    func_0202ad90(arg0);
}
