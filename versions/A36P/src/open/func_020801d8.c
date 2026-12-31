/* compiler: 1.2/sp2p3 */
/* OS_GetInitArenaLo (NitroSDK), written from the target code */
#include "m2c.h"

extern u32 data_02155f40;
extern u32 func_0207fb7c(void);

u32 func_020801d8(s32 id) {
    switch (id) {
        case 0:
            return 0x219a7c0;
        case 2:
            if (data_02155f40 == 0 || (func_0207fb7c() & 3) == 1) {
                return 0;
            }
            return 0x2400000;
        case 3:
            return 0x1ffee20;
        case 4:
            return 0x27c0be0;
        case 5:
            return 0x27ff000;
        case 6:
            return 0x37f8000;
        default:
            return 0;
    }
}
