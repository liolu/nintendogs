/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02031a64(void);
void func_0202e660(void *, s32, s32, s32);
s32 func_0203eb18(void *);
s32 func_02041a0c(void *);
void func_02047c30(void *, s16);

void func_ov002_0217b378(u8 *arg0) {
    s64 pq;
    s32 val;
    s32 ret;
    u16 st;
    s32 v;

    ret = func_02031a64();
    pq  = (s64) ret * 0x102 + 0x800;
    val = (s32) (pq >> 12);
    func_0202e660(arg0, 0x1e, 0x31, -val);
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    st = *(u16 *) data_021554b0;
    if (st == 1 || st == 4) {
        func_02047c30(arg0, 0x3ab);
        return;
    }
    v = func_02041a0c(arg0);
    switch (v) {
        case 0:
            func_02047c30(arg0, 0x3ab);
            break;
        case 1:
            func_02047c30(arg0, 0x3ad);
            break;
        case 2:
            func_02047c30(arg0, 0x3ae);
            break;
        case 3:
            func_02047c30(arg0, 0x3af);
            break;
        default:
            break;
    }
}
