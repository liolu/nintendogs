#include "m2c.h"

#include "globals.h"
void func_021129a4(s32 arg0, s32 *arg1) {
    s32 local[4];
    s32 m;
    s32 r;

    func_02027630(arg0, arg1);
    func_02027658(arg0, local);
    m = data_02148e44;
    r = func_020280f8(arg0);
    arg1[1] += (s32) (((s64) r * m + 0x800) >> 12);
    m = data_02148e48;
    r = func_020280f8(arg0);
    func_01ff832c((s32) (((s64) r * m + 0x800) >> 12), local, arg1, arg1);
}
