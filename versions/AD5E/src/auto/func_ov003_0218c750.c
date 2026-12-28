/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_0203820c(void);
void func_0203e5e8(void *arg0, s32 arg1);

s32 func_ov003_0218c750(void *arg0) {
    u32 t;

    t = func_0203820c();
    switch (t) {
        case 0:
            func_0203e5e8(arg0, 0x30A);
            return 1;
        case 1:
            func_0203e5e8(arg0, 0x30C);
            return 1;
        case 2:
            func_0203e5e8(arg0, 0x30D);
            return 1;
        case 3:
            func_0203e5e8(arg0, 0x30E);
            return 1;
        default:
            return 0;
    }
}
