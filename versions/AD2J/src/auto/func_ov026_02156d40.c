/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov026_0215776c(void);
void func_ov026_02157808(s32 a, s32 b);
void func_ov026_0215853c(void);
void func_ov026_0215858c(void);

void func_ov026_02156d40(s16 arg0) {
    data_ov026_02158980 = arg0;
    switch (arg0) {
        case 0:
            func_ov026_0215853c();
            return;
        case 1:
            func_ov026_0215858c();
            return;
        case 2:
            func_ov026_0215776c();
            return;
        case 3:
            func_ov026_02157808(data_ov026_02158990, 0x74F8);
            data_ov026_02158984 = 0;
            return;
        case 4:
            func_ov026_0215776c();
            return;
        default:
            return;
    }
}
