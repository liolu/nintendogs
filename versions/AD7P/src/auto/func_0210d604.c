/* compiler: 1.2/base */
#include "m2c.h"

void func_02112ea4(s32 screen, s32 id, s32 on);
void func_02112fb4(s32 screen, s32 id, s32 on);

void func_0210d604(s32 canSwitch, s32 type) {
    switch (type) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
        case 9:
            func_02112ea4(2, 5, canSwitch);
            func_02112ea4(2, 7, canSwitch);
            func_02112ea4(2, 6, canSwitch);
            func_02112ea4(2, 8, canSwitch);
            canSwitch = !canSwitch;
            func_02112ea4(2, 9, canSwitch);
            func_02112ea4(2, 10, canSwitch);
            func_02112fb4(2, 5, 0);
            func_02112fb4(2, 6, 0);
            func_02112fb4(2, 9, 0);
            break;
        case 5:
        case 6:
        case 7:
            func_02112ea4(2, 5, canSwitch);
            func_02112ea4(2, 7, canSwitch);
            func_02112ea4(2, 6, canSwitch);
            func_02112ea4(2, 8, canSwitch);
            canSwitch = !canSwitch;
            func_02112ea4(2, 9, canSwitch);
            func_02112ea4(2, 10, canSwitch);
            func_02112fb4(2, 5, 0);
            func_02112fb4(2, 6, 0);
            func_02112fb4(2, 9, 0);
            break;
    }
}
