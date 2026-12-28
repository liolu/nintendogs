/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov028_0215ccec(void);
void func_ov028_0215cd88(s32 a, s32 b);
void func_ov028_0215dabc(void);
void func_ov028_0215db0c(void);

void func_ov028_0215c2e0(s16 arg0) {
    data_ov028_0215df00 = arg0;
    switch (arg0) {
        case 0:
            func_ov028_0215dabc();
            return;
        case 1:
            func_ov028_0215db0c();
            return;
        case 2:
            func_ov028_0215ccec();
            return;
        case 3:
            func_ov028_0215cd88(data_ov028_0215df10, 0x74F8);
            data_ov028_0215df04 = 0;
            return;
        case 4:
            func_ov028_0215ccec();
            return;
        default:
            return;
    }
}
