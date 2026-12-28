/* compiler: 1.2/b56 */
/* func_020d3abc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154b50;
extern s32 func_020643c8(u8 *p);

u8 func_0211a660(u8 param_1) {
    u8 buf[0x7b8];

    if (data_02154b50 == NULL) {
        return param_1;
    }
    if (func_020643c8(buf) == 0) {
        param_1 += 2;
    } else {
        param_1 += 1;
    }
    param_1 += 6;
    if (*(s32 *) (data_02154b50 + 0x40) == 1 && *(s32 *) (data_02154b50 + 0x20) == 2) {
        param_1 += 1;
    }
    return (u8) (param_1 + 1);
}
