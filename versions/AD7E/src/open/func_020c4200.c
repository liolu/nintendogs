#include "m2c.h"
s64 func_02081488();
void func_02081518();
s32 func_020ba234();
void func_020ba250();
void func_020b9dac();
void func_020c4200(void) {
    s8 local[8];
    s64 v;
    s32 r4;
    v = func_02081488();
    func_02081518(&local, (s32) (v >> 32));
    r4 = func_020ba234();
    func_020ba250();
    func_020ba250();
    func_020b9dac(r4, 0, 2, &local, v);
}
