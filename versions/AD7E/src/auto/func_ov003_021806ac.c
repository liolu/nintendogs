/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02028194(void);
void func_02024db0(void *, s32, s32, s32);
s32 func_020356ec(void *);
s32 func_02038654(void *);
void func_0203e978(void *, s16);

void func_ov003_021806ac(u8 *arg0) {
    s64 pq;
    s32 val;
    s32 ret;
    u16 st;
    s32 v;

    ret = func_02028194();
    pq  = (s64) ret * 0x102 + 0x800;
    val = (s32) (pq >> 12);
    func_02024db0(arg0, 0x1e, 0x31, -val);
    if (func_020356ec(arg0) == 0) {
        return;
    }
    st = *(u16 *) data_0215b87c;
    if (st == 1 || st == 4) {
        func_0203e978(arg0, 0x3ab);
        return;
    }
    v = func_02038654(arg0);
    switch (v) {
        case 0:
            func_0203e978(arg0, 0x3ab);
            break;
        case 1:
            func_0203e978(arg0, 0x3ad);
            break;
        case 2:
            func_0203e978(arg0, 0x3ae);
            break;
        case 3:
            func_0203e978(arg0, 0x3af);
            break;
        default:
            break;
    }
}
