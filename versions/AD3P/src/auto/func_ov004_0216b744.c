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

M2C_UNK func_02027654(s32, void *);
s32 func_0202fcd4(void *);
M2C_UNK func_02037450(void *, M2C_UNK);
M2C_UNK func_0203942c(void *);
M2C_UNK func_0203e908(void *, s32);
s32 func_ov004_0216bc88(void *, s32);

void func_ov004_0216b744(Obj *arg0) {
    s32 temp_r0;
    s32 var_r5;

    if ((u32) arg0->unk_fc > 0x3CU) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0202fcd4(arg0);
    if (temp_r0 != 0) {
        func_02027654(temp_r0, (u8 *) arg0 + 0x26C);
        *(Triple12 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Triple12 *) ((u8 *) (u8 *) arg0 + 0x26C);
        func_0203942c(arg0);
        func_02037450(arg0, 0x300);
    }
    if (func_ov004_0216bc88(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_0203e908(arg0, 0x4A4);
}
