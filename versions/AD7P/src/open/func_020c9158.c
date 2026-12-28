#include "m2c.h"

#include "globals.h"
void func_020c9158(s32 arg0, s32 *arg1) {
    s32 local[4];
    s32 m;
    s32 r;

    func_020276d8(arg0, arg1);
    func_02027700(arg0, local);
    m = data_02143384;
    r = func_020281a0(arg0);
    arg1[1] += (s32) (((s64) r * m + 0x800) >> 12);
    m = data_02143388;
    r = func_020281a0(arg0);
    func_01ff832c((s32) (((s64) r * m + 0x800) >> 12), local, arg1, arg1);
}
