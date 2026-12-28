#include "m2c.h"

#include "globals.h"
void func_020c9f14(s32 arg0, s32 *arg1) {
    s32 local[4];
    s32 m;
    s32 r;

    func_02022738(arg0, arg1);
    func_02022760(arg0, local);
    m = data_02144e20;
    r = func_02023200(arg0);
    arg1[1] += (s32) (((s64) r * m + 0x800) >> 12);
    m = data_02144e24;
    r = func_02023200(arg0);
    func_01ffdde8((s32) (((s64) r * m + 0x800) >> 12), local, arg1, arg1);
}
