/* compiler: 1.2/b56 */
/* func_ov019_0215cb28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_ov019_0215abc8(u8 *param_1) {
    s32 d;
    if (param_1 != NULL) {
        d = *(s32 *) (param_1 + 0x40) - *(s32 *) (param_1 + 0x50);
        return (u32) ((((s64) d * 0xb36) + 0x800) >> 12);
    }
    return 0;
}
