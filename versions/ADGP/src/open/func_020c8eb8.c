#include "m2c.h"

#include "globals.h"
void func_020c8eb8(s32 arg0, s32 *arg1) {
    s32 local[4];
    s32 m;
    s32 r;

    func_02027668(arg0, arg1);
    func_02027690(arg0, local);
    m = data_02142af0;
    r = func_02028130(arg0);
    arg1[1] += (s32) (((s64) r * m + 0x800) >> 12);
    m = data_02142af4;
    r = func_02028130(arg0);
    func_01ff832c((s32) (((s64) r * m + 0x800) >> 12), local, arg1, arg1);
}
