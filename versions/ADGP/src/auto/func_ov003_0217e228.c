/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02028124(void *);                          /* extern */
s32 func_020289d0(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0202fcc0(void *);                      /* extern */
s32 func_020357c8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02035c98(void *, M2C_UNK);             /* extern */
s32 func_02037450(void *, s32);                     /* extern */
M2C_UNK func_0203942c();                            /* extern */

void func_ov003_0217e228(Obj *arg0) {
    s32 temp_r4;

    func_0203942c();
    temp_r4 = func_02037450(arg0, 0x392);
    func_02035c98(arg0, 1);
    if (((u32) arg0->unk_fc > 0x28U) && (func_020289d0(arg0, 0, 1) != 0)) {
        return;
    }
    if (func_020357c8(arg0, 0) != 0) {
        return;
    }
    if (temp_r4 < (s32) (func_02028124(arg0) << 6)) {
        func_0202fcc0(arg0);
        return;
    }
    if ((u32) arg0->unk_fc <= 0x190U) {
        return;
    }
    func_0202fcc0(arg0);
}
