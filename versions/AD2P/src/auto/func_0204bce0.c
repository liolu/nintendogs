/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_02027654();                    /* extern */
M2C_UNK func_02027668();              /* extern */
M2C_UNK func_0202fcc0();                      /* extern */
M2C_UNK func_020362f8();                      /* extern */
s32 func_02036578();                                /* extern */
M2C_UNK func_02037450();                 /* extern */
M2C_UNK func_0203942c();                      /* extern */
s32 func_0204be88();            /* extern */
M2C_UNK func_02068624();         /* extern */

void func_0204bce0(Obj *arg0) {
    u8 sp0[12];
    s32 temp_r0;

    temp_r0 = func_02036578();
    if (temp_r0 != 0) {
        func_02027668(temp_r0, sp0);
        func_02068624((u8 *) arg0 + 0x2A0, sp0, (u8 *) arg0 + 0x26C);
        func_02027654(temp_r0, (u8 *) arg0 + 0x3B4);
        func_0203942c(arg0);
        func_02037450(arg0, 0x302);
    }
    if (func_0204be88(arg0, temp_r0, 1) != 0) {
        return;
    }
    if ((u32) arg0->unk_fc <= 0x78U) {
        return;
    }
    func_020362f8(arg0);
    func_0202fcc0(arg0);
}
