/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02028194(void *);                          /* extern */
s32 func_02028a40(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0202fd30(void *);                      /* extern */
s32 func_02035838(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02035d08(void *, M2C_UNK);             /* extern */
s32 func_020374c0(void *, s32);                     /* extern */
M2C_UNK func_0203949c();                            /* extern */

void func_ov003_0217e228(Obj *arg0) {
    s32 temp_r4;

    func_0203949c();
    temp_r4 = func_020374c0(arg0, 0x392);
    func_02035d08(arg0, 1);
    if (((u32) arg0->unk_fc > 0x28U) && (func_02028a40(arg0, 0, 1) != 0)) {
        return;
    }
    if (func_02035838(arg0, 0) != 0) {
        return;
    }
    if (temp_r4 < (s32) (func_02028194(arg0) << 6)) {
        func_0202fd30(arg0);
        return;
    }
    if ((u32) arg0->unk_fc <= 0x190U) {
        return;
    }
    func_0202fd30(arg0);
}
