/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_0202c4b0(void *);
s32 func_0202e9ac(void *, s32, s32, s32);
s32 func_0202eaac(void *, s32, s32);
s32 func_02031a64(void *);
s32 func_020359d4(void *, s32);
s32 func_0203eb18(void *);
u32 func_02041a0c(void *);
void func_02047c30(void *, s32);

void func_ov002_0217fc0c(void *arg0) {
    s32 t;
    u16 st;
    u32 k;

    t = func_02031a64(arg0);
    if (func_0202eaac(arg0, 0xC, (s32) ((((s64) t * 0xAF) + 0x800) >> 12)) == 0) {
        t = func_02031a64(arg0);
        if (func_0202e9ac(arg0, 0xC, 0x31, (s32) ((((s64) t * -0x1D8) + 0x800) >> 12)) == 0) {
            t = func_02031a64(arg0);
            func_0202e9ac(arg0, 0x31, 0x49, (s32) ((((s64) t * 0x69) + 0x800) >> 12));
        }
    }
    func_0202c4b0(arg0);
    if (func_020359d4(arg0, 2) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    st = *data_021554b0;
    if (st == 1 || st == 4) {
        func_02047c30(arg0, 0x3AB);
        return;
    }
    k = func_02041a0c(arg0);
    switch (k) {
        case 0:
            func_02047c30(arg0, 0x3AB);
            return;
        case 1:
            func_02047c30(arg0, 0x3AD);
            return;
        case 2:
            func_02047c30(arg0, 0x3AE);
            return;
        case 3:
            func_02047c30(arg0, 0x3AF);
            return;
        default:
            return;
    }
}
