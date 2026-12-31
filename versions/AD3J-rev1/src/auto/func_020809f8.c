/* compiler: 1.2/sp2p3 */
/* func_020808d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 func_020802e0(void);

u32 func_020809f8(u32 id) {
    u32 dtcm;
    s32 sysSize;
    u32 lo;
    u32 hi;

    switch (id) {
        case 0:
            return 0x023c0000;
        case 2:
            if (data_02153590 == 0 || (func_020802e0() & 3) == 1) {
                return 0;
            }
            return 0x02700000;
        case 3:
            return 0x02000000;
        case 4:
            dtcm    = (u32) data_027c0000;
            hi      = (dtcm + 0x3f80) - (s32) (u32) data_00000c00;
            sysSize = (s32) (u32) data_00001400;
            if (sysSize == 0) {
                lo = 0x027c0c80;
                if (dtcm < lo) {
                    dtcm = lo;
                }
                return dtcm;
            }
            if (sysSize < 0) {
                return dtcm - sysSize;
            }
            return hi - sysSize;
        case 5:
            return 0x027ff800;
        case 6:
            return 0x037f8000;
        default:
            return 0;
    }
}
