/* compiler: 1.2/base */
/* func_02026df0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153708;
extern u32 data_0214b484;

BOOL func_02026db8(u8 *param_1) {
    u16 s = *(u16 *) (*(u8 **) &data_02153708);
    if (s == 1) {
        return FALSE;
    }
    if (s == 4) {
        return FALSE;
    }
    if (s == 2) {
        return FALSE;
    }
    if (*(u8 *) (param_1 + 0xcd) == 0) {
        return TRUE;
    }
    if (*(s16 *) (param_1 + 0x146) != 10) {
        return TRUE;
    }
    return *(s8 *) (*(u8 **) &data_0214b484 + 4) == 2;
}
