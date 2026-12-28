/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020274b0(void *, s32);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);
s32 func_020336b4(void *);

void func_ov003_0218884c(u8 *arg0) {
    u16 x;
    s32 t;

    if (func_020274b0(arg0, 1) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    x = *(u16 *) data_0215ca3c;
    if (x == 1 || x == 4) {
        func_020399d8(arg0, 0x3AB);
        return;
    }
    t = func_020336b4(arg0);
    switch (t) {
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
    }
}
