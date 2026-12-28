/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020357e0(void *, s32);
s32 func_02038654(void *);
void func_0203e978(void *, s32);

void func_ov003_0217edcc(void *arg0) {
    u16 t;
    s32 s;

    if (func_020357e0(arg0, 0x32) == 0) {
        return;
    }
    t = *data_0215b87c;
    if (t == 1 || t == 4) {
        func_0203e978(arg0, 0x3AB);
        return;
    }
    s = func_02038654(arg0);
    switch (s) {
        case 0:
            func_0203e978(arg0, 0x3AB);
            break;
        case 1:
            func_0203e978(arg0, 0x3AD);
            break;
        case 2:
            func_0203e978(arg0, 0x3AE);
            break;
        case 3:
            func_0203e978(arg0, 0x3AF);
            break;
        default:
            break;
    }
}
