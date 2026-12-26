/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x22];
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x40];
    s32 unk_6c;
    u8 unk_70[0xa];
    s16 unk_7a;
    s16 unk_7c;
    u8 unk_7e[0x6];
    s32 unk_84;
} Obj;

M2C_UNK func_01ffde40();    /* extern */
s32 func_02003850();               /* extern */
M2C_UNK func_02087e80();            /* extern */
s32 func_02087fcc();                  /* extern */
M2C_UNK func_020c722c(); /* extern */

s32 func_020c7b00(Obj *arg0, s16 arg1, s16 arg2) {
    u8 sp0[64];
    s32 temp_r0;
    s32 temp_r8;
    s32 var_r7;

    var_r7 = 0;
    func_020c722c(sp0, 0x40, arg1, arg2);
    if (func_02087fcc((u8 *) arg0 + 4, sp0) != 0) {
        temp_r8 = arg0->unk_28 - arg0->unk_24;
        temp_r0 = func_02003850(arg0->unk_6c, ((temp_r8 + 0xF) & ~0xF) + 0x60, 0x10);
        func_02087e80((u8 *) arg0 + 4, temp_r0 + 0x60, temp_r8);
        arg0->unk_84 = temp_r0;
        arg0->unk_7a = arg1;
        arg0->unk_7c = arg2;
        arg0->unk_00    = 1;
        func_01ffde40(arg0, 0, 0);
        var_r7 = 1;
    }
    return var_r7;
}
