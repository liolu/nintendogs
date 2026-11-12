/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02035370(void *, s32);
void func_02039848(void *);
s32 func_020398a4(void *);
void func_0203e4e8(void *, s32);
void func_021030ac(s32, s8);
void func_ov003_02187fc0(void *, s32);

void func_ov003_02180cf4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02035370(arg0, 0x10);
    func_ov003_02187fc0(arg0, 0);
    M2C_FIELD(arg0, s16 *, 0x11C) = 1;
    M2C_FIELD(arg0, s16 *, 0x11E) = 0;
    if (temp_r4 == 0) {
        return;
    }
    if (func_020398a4(arg0) != 0) {
        func_021030ac(4, M2C_FIELD(arg0, s8 *, 0x88));
        func_02039848(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    func_0203e4e8(arg0, 0x3A8);
}
