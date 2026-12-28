/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_0202c450(void *, s32);
s32 func_020356ec(void *);
void func_0203e978(void *, s32);
s32 func_02038654(void *);

void func_ov003_02185868(u8 *arg0) {
    u16 x;
    s32 t;

    if (func_0202c450(arg0, 1) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    x = *(u16 *) data_02159b14;
    if (x == 1 || x == 4) {
        func_0203e978(arg0, 0x3AB);
        return;
    }
    t = func_02038654(arg0);
    switch (t) {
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
    }
}
