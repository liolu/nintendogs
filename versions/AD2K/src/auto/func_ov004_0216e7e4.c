/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

typedef struct Triple12 {
    s32 a;
    s32 b;
    s32 c;
} Triple12;

M2C_UNK func_02022724(s32, void *);
s32 func_0202ada4(void *);
M2C_UNK func_02032520(void *, M2C_UNK);
M2C_UNK func_020344fc(void *);
M2C_UNK func_020399d8(void *, s32);
s32 func_ov004_0216ed28(void *, s32);

void func_ov004_0216e7e4(Obj *arg0) {
    s32 temp_r0;
    s32 var_r5;

    if ((u32) arg0->unk_fc > 0x3CU) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0202ada4(arg0);
    if (temp_r0 != 0) {
        func_02022724(temp_r0, (u8 *) arg0 + 0x26C);
        *(Triple12 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Triple12 *) ((u8 *) (u8 *) arg0 + 0x26C);
        func_020344fc(arg0);
        func_02032520(arg0, 0x300);
    }
    if (func_ov004_0216ed28(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_020399d8(arg0, 0x4A4);
}
