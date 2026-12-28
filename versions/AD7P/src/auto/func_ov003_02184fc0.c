/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_02022bec(void *);
s32 func_020250fc(void *, s32, s32, s32);
s32 func_020251fc(void *, s32, s32);
s32 func_02028194(void *);
s32 func_0202c450(void *, s32);
s32 func_020356ec(void *);
u32 func_02038654(void *);
void func_0203e978(void *, s32);

void func_ov003_02184fc0(void *arg0) {
    s32 t;
    u16 st;
    u32 k;

    t = func_02028194(arg0);
    if (func_020251fc(arg0, 0xC, (s32) ((((s64) t * 0xAF) + 0x800) >> 12)) == 0) {
        t = func_02028194(arg0);
        if (func_020250fc(arg0, 0xC, 0x31, (s32) ((((s64) t * -0x1D8) + 0x800) >> 12)) == 0) {
            t = func_02028194(arg0);
            func_020250fc(arg0, 0x31, 0x49, (s32) ((((s64) t * 0x69) + 0x800) >> 12));
        }
    }
    func_02022bec(arg0);
    if (func_0202c450(arg0, 2) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    st = *data_02159b14;
    if (st == 1 || st == 4) {
        func_0203e978(arg0, 0x3AB);
        return;
    }
    k = func_02038654(arg0);
    switch (k) {
        case 0:
            func_0203e978(arg0, 0x3AB);
            return;
        case 1:
            func_0203e978(arg0, 0x3AD);
            return;
        case 2:
            func_0203e978(arg0, 0x3AE);
            return;
        case 3:
            func_0203e978(arg0, 0x3AF);
            return;
        default:
            return;
    }
}
