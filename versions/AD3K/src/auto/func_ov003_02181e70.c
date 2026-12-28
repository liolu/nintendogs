/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02030840(void *, s32);
s32 func_020336b4(void *);
void func_020399d8(void *, s32);

void func_ov003_02181e70(void *arg0) {
    u16 t;
    s32 s;

    if (func_02030840(arg0, 0x32) == 0) {
        return;
    }
    t = *data_0215ca3c;
    if (t == 1 || t == 4) {
        func_020399d8(arg0, 0x3AB);
        return;
    }
    s = func_020336b4(arg0);
    switch (s) {
        case 0:
            func_020399d8(arg0, 0x3AB);
            break;
        case 1:
            func_020399d8(arg0, 0x3AD);
            break;
        case 2:
            func_020399d8(arg0, 0x3AE);
            break;
        case 3:
            func_020399d8(arg0, 0x3AF);
            break;
        default:
            break;
    }
}
