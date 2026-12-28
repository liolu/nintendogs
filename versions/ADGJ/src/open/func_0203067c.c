/* compiler: 1.2/base */
/* func_02026d3c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u16 data_ov002_02195188[];

BOOL func_0203067c(u8 *p) {
    u32 v = *(u16 *) data_021554b0;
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
    return *(s32 *) (p + 0x4ac) > (s32) data_ov002_02195188[*(s8 *) (p + 0xa6)];
}
