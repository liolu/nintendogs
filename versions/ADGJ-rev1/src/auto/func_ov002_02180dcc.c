/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_02022b38(void *);
s32 func_02025034(void *, s32, s32, s32);
s32 func_02025134(void *, s32, s32);
s32 func_020280ec(void *);
s32 func_0202c05c(void *, s32);
s32 func_020351a0(void *);
u32 func_02038094(void *);
void func_0203e2b8(void *, s32);

void func_ov002_02180dcc(void *arg0) {
    s32 t;
    u16 st;
    u32 k;

    t = func_020280ec(arg0);
    if (func_02025134(arg0, 0xC, (s32) ((((s64) t * 0xAF) + 0x800) >> 12)) == 0) {
        t = func_020280ec(arg0);
        if (func_02025034(arg0, 0xC, 0x31, (s32) ((((s64) t * -0x1D8) + 0x800) >> 12)) == 0) {
            t = func_020280ec(arg0);
            func_02025034(arg0, 0x31, 0x49, (s32) ((((s64) t * 0x69) + 0x800) >> 12));
        }
    }
    func_02022b38(arg0);
    if (func_0202c05c(arg0, 2) != 0) {
        return;
    }
    if (func_020351a0(arg0) == 0) {
        return;
    }
    st = *data_02153708;
    if (st == 1 || st == 4) {
        func_0203e2b8(arg0, 0x3AB);
        return;
    }
    k = func_02038094(arg0);
    switch (k) {
        case 0:
            func_0203e2b8(arg0, 0x3AB);
            return;
        case 1:
            func_0203e2b8(arg0, 0x3AD);
            return;
        case 2:
            func_0203e2b8(arg0, 0x3AE);
            return;
        case 3:
            func_0203e2b8(arg0, 0x3AF);
            return;
        default:
            return;
    }
}
