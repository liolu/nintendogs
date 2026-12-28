/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_0201dc4c(void *);
s32 func_0202015c(void *, s32, s32, s32);
s32 func_0202025c(void *, s32, s32);
s32 func_020231f4(void *);
s32 func_020274b0(void *, s32);
s32 func_0203074c(void *);
u32 func_020336b4(void *);
void func_020399d8(void *, s32);

void func_ov003_02187fa4(void *arg0) {
    s32 t;
    u16 st;
    u32 k;

    t = func_020231f4(arg0);
    if (func_0202025c(arg0, 0xC, (s32) ((((s64) t * 0xAF) + 0x800) >> 12)) == 0) {
        t = func_020231f4(arg0);
        if (func_0202015c(arg0, 0xC, 0x31, (s32) ((((s64) t * -0x1D8) + 0x800) >> 12)) == 0) {
            t = func_020231f4(arg0);
            func_0202015c(arg0, 0x31, 0x49, (s32) ((((s64) t * 0x69) + 0x800) >> 12));
        }
    }
    func_0201dc4c(arg0);
    if (func_020274b0(arg0, 2) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    st = *data_0215ca3c;
    if (st == 1 || st == 4) {
        func_020399d8(arg0, 0x3AB);
        return;
    }
    k = func_020336b4(arg0);
    switch (k) {
        case 0:
            func_020399d8(arg0, 0x3AB);
            return;
        case 1:
            func_020399d8(arg0, 0x3AD);
            return;
        case 2:
            func_020399d8(arg0, 0x3AE);
            return;
        case 3:
            func_020399d8(arg0, 0x3AF);
            return;
        default:
            return;
    }
}
