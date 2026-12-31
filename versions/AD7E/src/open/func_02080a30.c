/* compiler: 1.2/base */
/* func_020801d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021565e8;
extern u8 data_02400000[]; /* SDK_SECTION_ARENA_EX_START */
extern u32 func_02080400(void);

u32 func_02080a30(u32 param_1) {
    u32 uVar1;

    switch (param_1) {
        case 0:
            return 0x219a620;
        case 2:
            if (data_021565e8 != 0) {
                uVar1 = func_02080400();
                if ((uVar1 & 3) != 1) {
                    goto big;
                }
            }
        zero:
            return 0;
        big:
            return (u32) data_02400000;
        case 3:
            return 0x1ffeb00;
        case 4:
            return 0x027c0be0;
        case 5:
            return 0x027ff000;
        case 6:
            return 0x037f8000;
        case 1:
        default:
            return 0;
    }
}
