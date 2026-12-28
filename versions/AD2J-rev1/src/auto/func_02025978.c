/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020259d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025978(u8 *param_1) {
    s32 x                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8);
    *(s32 *) (param_1 + 0x938) = (s32) (((s64) x * 3280 + 0x800) >> 12);
    param_1[0xbc]              = 1;
}
