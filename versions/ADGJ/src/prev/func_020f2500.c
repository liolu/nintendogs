/* compiler: 1.2/base */
/* func_02111b58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u8 data_02149f98[];

BOOL func_020f2500(void) {
    u8 *p = *(u8 **) &data_021554e8;
    if (*(u32 *) (p + 0xb000 + 0x3ac) == 0) {
        if (*(u16 *) (data_02149f98 + 4) == 2) {
            return TRUE;
        }
    }
    return FALSE;
}
