/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_020231f4(void *);                          /* extern */
s32 func_02023aa0(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0202ad90(void *);                      /* extern */
s32 func_02030898(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02030d68(void *, M2C_UNK);             /* extern */
s32 func_02032520(void *, s32);                     /* extern */
M2C_UNK func_020344fc();                            /* extern */

void func_ov003_02180fbc(Obj *arg0) {
    s32 temp_r4;

    func_020344fc();
    temp_r4 = func_02032520(arg0, 0x392);
    func_02030d68(arg0, 1);
    if (((u32) arg0->unk_fc > 0x28U) && (func_02023aa0(arg0, 0, 1) != 0)) {
        return;
    }
    if (func_02030898(arg0, 0) != 0) {
        return;
    }
    if (temp_r4 < (s32) (func_020231f4(arg0) << 6)) {
        func_0202ad90(arg0);
        return;
    }
    if ((u32) arg0->unk_fc <= 0x190U) {
        return;
    }
    func_0202ad90(arg0);
}
