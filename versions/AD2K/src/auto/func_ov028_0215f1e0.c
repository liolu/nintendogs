/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov028_0215fbec(void);
void func_ov028_0215fc88(s32 a, s32 b);
void func_ov028_021609bc(void);
void func_ov028_02160a0c(void);

void func_ov028_0215f1e0(s16 arg0) {
    data_ov028_02160e00 = arg0;
    switch (arg0) {
        case 0:
            func_ov028_021609bc();
            return;
        case 1:
            func_ov028_02160a0c();
            return;
        case 2:
            func_ov028_0215fbec();
            return;
        case 3:
            func_ov028_0215fc88(data_ov028_02160e10, 0x74F8);
            data_ov028_02160e04 = 0;
            return;
        case 4:
            func_ov028_0215fbec();
            return;
        default:
            return;
    }
}
