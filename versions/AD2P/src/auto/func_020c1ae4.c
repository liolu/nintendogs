/* compiler: 1.2/base */
/* func_020d7f7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_0206801c(s32 a);
extern s32 func_02068088(s32 a, s32 b);

u32 func_020c1ae4(s32 *param_1, s32 *param_2) {
    s32 iVar4;
    s32 iVar5;
    s32 sum;
    s32 r;

    iVar4 = (*(s32 *) (*(u8 **) &data_0215928c + 0xc)) << 1;
    sum   = ((s32) ((((s64) (param_1[0]) * (param_1[0])) + 0x800) >> 12)) +
          ((s32) ((((s64) (param_1[2]) * (param_1[2])) + 0x800) >> 12));
    iVar5 = iVar4 / 3;
    if (sum > ((s32) ((((s64) iVar5 * (iVar5)) + 0x800) >> 12))) {
        r          = func_0206801c(sum);
        r          = func_02068088(iVar5 - r, r);
        param_2[0] = param_2[0] + ((s32) ((((s64) (param_1[0]) * (r)) + 0x800) >> 12));
        param_2[2] = param_2[2] + ((s32) ((((s64) (param_1[2]) * (r)) + 0x800) >> 12));
        return 1;
    }
    return 0;
}
