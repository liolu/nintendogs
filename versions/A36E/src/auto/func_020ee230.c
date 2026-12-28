/* compiler: 1.2/base */
/* func_02111b58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u8 data_0214b5d8[];

BOOL func_020ee230(void) {
    u8 *p = *(u8 **) &data_02154940;
    if (*(u32 *) (p + 0xb000 + 0x668) == 0) {
        if (*(u16 *) (data_0214b5d8 + 4) == 2) {
            return TRUE;
        }
    }
    return FALSE;
}
