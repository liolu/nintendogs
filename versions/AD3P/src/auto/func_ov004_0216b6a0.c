/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_01ff832c(s32, void *, void *, void *);
M2C_UNK func_02027654(s32, void *);
s32 func_0202fcd4(void *);
M2C_UNK func_02037450(void *, s32);
M2C_UNK func_0203942c(void *);
M2C_UNK func_0203e908(void *, s32);
M2C_UNK func_02068624(void *, void *, void *);
s32 func_ov004_0216bc88(void *, s32);

void func_ov004_0216b6a0(Obj *arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *temp_r1;

    if (arg0->unk_fc > 0xC8) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0202fcd4(arg0);
    if (temp_r0 != 0) {
        func_02027654(temp_r0, (u8 *) (u8 *) arg0 + 0x3B4);
        func_02068624((u8 *) (u8 *) arg0 + 0x3B4, (u8 *) (u8 *) arg0 + 0x2A0, (u8 *) (u8 *) arg0 + 0x26C);
        temp_r1 = (u8 *) (u8 *) arg0 + 0x26C;
        func_01ff832c(0x64000, temp_r1, (u8 *) (u8 *) arg0 + 0x2A0, temp_r1);
        func_0203942c(arg0);
        func_02037450(arg0, 0x300);
    }
    if (func_ov004_0216bc88(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_0203e908(arg0, 0x49F);
}
