/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02031a64(void *);
s32 func_0203eb18(void *);
void func_02047c30(void *, s32);
s32 func_0202e660(void *, s32, s32, s32);
s32 func_02041a0c(void *);

void func_ov002_0217adcc(void *arg0) {
    s32 x;
    s32 v1;
    s32 v2;
    s32 r;
    u16 w;

    x  = func_02031a64(arg0);
    v1 = (s32) ((((s64) x * -0xA8) + 0x800) >> 12);
    x  = func_02031a64(arg0);
    v2 = (s32) ((((s64) x * -0xD9) + 0x800) >> 12);
    r  = func_0202e660(arg0, 0xB, 0x22, v2);
    if (r == 0) {
        func_0202e660(arg0, 0x23, 0x3E, v1);
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    w = *(u16 *) data_021554b0;
    if (w == 1 || w == 4) {
        func_02047c30(arg0, 0x3AB);
        return;
    }
    r = func_02041a0c(arg0);
    switch (r) {
        case 0:
            func_02047c30(arg0, 0x3AB);
            break;
        case 1:
            func_02047c30(arg0, 0x3AD);
            break;
        case 2:
            func_02047c30(arg0, 0x3AE);
            break;
        case 3:
            func_02047c30(arg0, 0x3AF);
            break;
        default:
            break;
    }
}
