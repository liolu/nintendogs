/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

M2C_UNK func_01ff832c(s32, void *, void *, void *);
M2C_UNK func_02027644(s32, void *);
s32 func_0202f8d4(void *);
M2C_UNK func_02037050(void *, s32);
M2C_UNK func_0203900c(void *);
M2C_UNK func_0203e4e8(void *, s32);
M2C_UNK func_02067890(void *, void *, void *);
s32 func_ov004_02167e08(void *, s32);

void func_ov004_02167820(Obj *arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *temp_r1;

    if (arg0->unk_fc > 0xC8) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0202f8d4(arg0);
    if (temp_r0 != 0) {
        func_02027644(temp_r0, (u8 *) (u8 *) arg0 + 0x3B4);
        func_02067890((u8 *) (u8 *) arg0 + 0x3B4, (u8 *) (u8 *) arg0 + 0x2A0, (u8 *) (u8 *) arg0 + 0x26C);
        temp_r1 = (u8 *) (u8 *) arg0 + 0x26C;
        func_01ff832c(0x64000, temp_r1, (u8 *) (u8 *) arg0 + 0x2A0, temp_r1);
        func_0203900c(arg0);
        func_02037050(arg0, 0x300);
    }
    if (func_ov004_02167e08(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_0203e4e8(arg0, 0x49F);
}
