#include "m2c.h"

#include "globals.h"
void func_0207813c(s32 arg0, s32 *arg1) {
    s32 local[4];
    s32 m;
    s32 r;

    func_02030fa8(arg0, arg1);
    func_02030fd0(arg0, local);
    m = data_0213a7c0;
    r = func_02031a70(arg0);
    arg1[1] += (s32) (((s64) r * m + 0x800) >> 12);
    m = data_0213a7c4;
    r = func_02031a70(arg0);
    func_01ff832c((s32) (((s64) r * m + 0x800) >> 12), local, arg1, arg1);
}
