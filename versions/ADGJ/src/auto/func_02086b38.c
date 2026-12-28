/* compiler: 1.2/base */
/* func_020d7be8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214d160;

u32 func_02086b38(void) {
    u8 *p = (u8 *) data_0214d160;
    if (*(s32 *) (p + 0x124) == 1 && *(s32 *) (p + 0x128) == 1) {
        return 1;
    }
    return 0;
}
