/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov028_0215cb4c(void);
void func_ov028_0215cbe8(s32 a, s32 b);
void func_ov028_0215d91c(void);
void func_ov028_0215d96c(void);

void func_ov028_0215c140(s16 arg0) {
    data_ov028_0215dd60 = arg0;
    switch (arg0) {
        case 0:
            func_ov028_0215d91c();
            return;
        case 1:
            func_ov028_0215d96c();
            return;
        case 2:
            func_ov028_0215cb4c();
            return;
        case 3:
            func_ov028_0215cbe8(data_ov028_0215dd70, 0x74F8);
            data_ov028_0215dd64 = 0;
            return;
        case 4:
            func_ov028_0215cb4c();
            return;
        default:
            return;
    }
}
