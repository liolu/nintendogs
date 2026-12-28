/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a0];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

M2C_UNK func_0200f16c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202ae08(void *);                      /* extern */
s32 func_0203074c(void *);                          /* extern */
M2C_UNK func_020f4c84(s32);                         /* extern */
s32 func_020f62c8();                                /* extern */

void func_ov004_021686b0(Obj *arg0) {
    M2C_UNK var_r1;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = (s32) (arg0->unk_2a0 - arg0->unk_484);
    arg0->unk_3f0 = (s32) (arg0->unk_3f0 - arg0->unk_484);
    arg0->unk_3fc = (s32) (arg0->unk_3fc - arg0->unk_484);
    arg0->unk_488 = (s32) (arg0->unk_488 + 1);
    if (func_020f62c8() != 0) {
        func_020f4c84(arg0->unk_484);
    }
    if (func_0203074c(arg0) == 0) {
        var_r1 = 0;
    } else {
        func_0202ae08(arg0);
        var_r1 = 1;
    }
    func_0200f16c(arg0, var_r1);
}
