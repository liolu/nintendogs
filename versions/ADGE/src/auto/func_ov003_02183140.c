/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u16 *data_0215a04c;
void func_02022b6c(void *);
s32 func_0202507c(void *, s32, s32, s32);
s32 func_0202517c(void *, s32, s32);
s32 func_02028114(void *);
s32 func_0202c0c0(void *, s32);
s32 func_0203535c(void *);
u32 func_020382c4(void *);
void func_0203e5e8(void *, s32);

void func_ov003_02183140(void *arg0) {
    s32 t;
    u16 st;
    u32 k;

    t = func_02028114(arg0);
    if (func_0202517c(arg0, 0xC, (s32) ((((s64) t * 0xAF) + 0x800) >> 12)) == 0) {
        t = func_02028114(arg0);
        if (func_0202507c(arg0, 0xC, 0x31, (s32) ((((s64) t * -0x1D8) + 0x800) >> 12)) == 0) {
            t = func_02028114(arg0);
            func_0202507c(arg0, 0x31, 0x49, (s32) ((((s64) t * 0x69) + 0x800) >> 12));
        }
    }
    func_02022b6c(arg0);
    if (func_0202c0c0(arg0, 2) != 0) {
        return;
    }
    if (func_0203535c(arg0) == 0) {
        return;
    }
    st = *data_0215a04c;
    if (st == 1 || st == 4) {
        func_0203e5e8(arg0, 0x3AB);
        return;
    }
    k = func_020382c4(arg0);
    switch (k) {
        case 0:
            func_0203e5e8(arg0, 0x3AB);
            return;
        case 1:
            func_0203e5e8(arg0, 0x3AD);
            return;
        case 2:
            func_0203e5e8(arg0, 0x3AE);
            return;
        case 3:
            func_0203e5e8(arg0, 0x3AF);
            return;
        default:
            return;
    }
}
