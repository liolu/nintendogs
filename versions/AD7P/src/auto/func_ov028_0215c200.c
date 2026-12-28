/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov028_0215cc0c(void);
void func_ov028_0215cca8(s32 a, s32 b);
void func_ov028_0215d9dc(void);
void func_ov028_0215da2c(void);

void func_ov028_0215c200(s16 arg0) {
    data_ov028_0215de20 = arg0;
    switch (arg0) {
        case 0:
            func_ov028_0215d9dc();
            return;
        case 1:
            func_ov028_0215da2c();
            return;
        case 2:
            func_ov028_0215cc0c();
            return;
        case 3:
            func_ov028_0215cca8(data_ov028_0215de30, 0x74F8);
            data_ov028_0215de24 = 0;
            return;
        case 4:
            func_ov028_0215cc0c();
            return;
        default:
            return;
    }
}
