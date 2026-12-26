/* compiler: 1.2/b56 */
/* func_ov019_0215cb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_ov019_0215ac14(u8 *param_1) {
    if (param_1 != NULL) {
        return ((s32) (((s64) (*(s32 *) (param_1 + 0x3c) - *(s32 *) (param_1 + 0x4c)) * (0xb36) + 0x800) >> 12));
    }
    return 0;
}
