/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Triple12 {
    s32 a;
    s32 b;
    s32 c;
} Triple12;

M2C_UNK func_02027644(s32, void *);
s32 func_0202f9b4(void *);
M2C_UNK func_02037130(void *, M2C_UNK);
M2C_UNK func_0203910c(void *);
M2C_UNK func_0203e5e8(void *, s32);
s32 func_ov004_02169ec8(void *, s32);

void func_ov004_02169984(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    if ((u32) M2C_FIELD(arg0, u16 *, 0xFC) > 0x3CU) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0202f9b4(arg0);
    if (temp_r0 != 0) {
        func_02027644(temp_r0, arg0 + 0x26C);
        *(Triple12 *) ((u8 *) arg0 + 0x3B4) = *(Triple12 *) ((u8 *) arg0 + 0x26C);
        func_0203910c(arg0);
        func_02037130(arg0, 0x300);
    }
    if (func_ov004_02169ec8(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r5 == 0) {
        return;
    }
    func_0203e5e8(arg0, 0x4A4);
}
