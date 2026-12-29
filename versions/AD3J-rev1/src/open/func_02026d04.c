/* compiler: 1.2/base */
/* func_02026d3c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;
extern u16 data_ov002_02196348[];

BOOL func_02026d04(u8 *p) {
    u32 v = *(u16 *) data_02153708;
    if (v == 1) {
        return FALSE;
    }
    if (v == 4) {
        return FALSE;
    }
    if (v == 2) {
        return FALSE;
    }
    if (v == 0x8004) {
        return FALSE;
    }
    if (v == 0x11) {
        return FALSE;
    }
    return *(s32 *) (p + 0x4ac) > (s32) data_ov002_02196348[*(s8 *) (p + 0xa6)];
}
