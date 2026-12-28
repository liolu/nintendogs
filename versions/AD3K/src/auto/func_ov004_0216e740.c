/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_01ffdde8(s32, void *, void *, void *);
M2C_UNK func_02022724(s32, void *);
s32 func_0202ada4(void *);
M2C_UNK func_02032520(void *, s32);
M2C_UNK func_020344fc(void *);
M2C_UNK func_020399d8(void *, s32);
M2C_UNK func_02063658(void *, void *, void *);
s32 func_ov004_0216ed28(void *, s32);

void func_ov004_0216e740(Obj *arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *temp_r1;

    if (arg0->unk_fc > 0xC8) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0202ada4(arg0);
    if (temp_r0 != 0) {
        func_02022724(temp_r0, (u8 *) (u8 *) arg0 + 0x3B4);
        func_02063658((u8 *) (u8 *) arg0 + 0x3B4, (u8 *) (u8 *) arg0 + 0x2A0, (u8 *) (u8 *) arg0 + 0x26C);
        temp_r1 = (u8 *) (u8 *) arg0 + 0x26C;
        func_01ffdde8(0x64000, temp_r1, (u8 *) (u8 *) arg0 + 0x2A0, temp_r1);
        func_020344fc(arg0);
        func_02032520(arg0, 0x300);
    }
    if (func_ov004_0216ed28(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_020399d8(arg0, 0x49F);
}
