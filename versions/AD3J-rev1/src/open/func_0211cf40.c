/* compiler: 1.2/b56 */
/* func_020d3abc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021560e8;
extern s32 func_02065a48(u8 *p);

u8 func_0211cf40(u8 param_1) {
    u8 buf[0x9b8];

    if (data_021560e8 == NULL) {
        return param_1;
    }
    if (func_02065a48(buf) == 0) {
        param_1 += 2;
    } else {
        param_1 += 1;
    }
    param_1 += 6;
    if (*(s32 *) (data_021560e8 + 0x48) == 1 && *(s32 *) (data_021560e8 + 0x28) == 2) {
        param_1 += 1;
    }
    return (u8) (param_1 + 1);
}
