/* compiler: 1.2/base */
/* func_020dd654 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02145214[];
extern u32 data_0214521c[];
extern s32 data_0215ad18;
extern u32 data_02145224[];
extern u32 data_0214522c[];

extern u32 data_0215ad90[];

extern void func_020ddc6c(s32 a);
extern u32 _u32_div_f(u32 a, u32 b);

s32 func_020dd950(s32 param_1, u32 *param_2, s32 param_3) {
    s32 i;
    s32 iVar11;
    s32 iVar10;
    u32 bVar2;
    u32 uVar9;
    u32 uVar8;
    u32 uVar12;
    u32 bVar1;
    u32 idx;
    u32 uVar5;
    iVar11           = 0;
    iVar10           = 0;
    data_0215ad90[0] = 0;
    data_0215ad90[1] = 0;
    data_0215ad90[2] = 0;
    data_0215ad90[3] = 0;
    data_0215ad90[4] = 0;
    data_0215ad90[5] = 0;
    data_0215ad90[6] = 0;
    func_020ddc6c(param_1);
    for (i = 1; i < 16; i++) {
        uVar5            = data_027c03b0[i];
        data_0215ad90[4] = data_0215ad90[4] + uVar5;
        if (i < 3) {
            iVar11 = iVar11 + (s32) uVar5;
        } else if (i < 8) {
            iVar10 = iVar10 + (s32) uVar5;
        }
        if (i < 4) {
            data_0215ad90[0] = data_0215ad90[0] + uVar5;
            if ((s32) data_0215ad90[2] < (s32) uVar5) {
                data_0215ad90[2] = uVar5;
            }
        } else if (i > 7) {
            if (i < 12) {
                data_0215ad90[1] = data_0215ad90[1] + uVar5;
            }
            if ((s32) data_0215ad90[3] < (s32) uVar5) {
                data_0215ad90[3] = uVar5;
            }
        }
        if (i >= 4 && i <= 11) {
            data_0215ad90[5] = data_0215ad90[5] + uVar5;
        } else if (i > 11) {
            if ((s32) data_0215ad90[6] < (s32) uVar5) {
                data_0215ad90[6] = uVar5;
            }
        }
    }

    bVar2    = 0;
    *param_2 = data_0215ad90[4];
    uVar9    = *(u32 *) &data_0215ad90[4];
    uVar8    = data_027c03b0[13];
    bVar1    = 0;
    if (uVar8 >= uVar9 / 10) {
        bVar1 = data_027c03b0[1] <= uVar9 / 20;
    }
    if (bVar1 != 0) {
        if (uVar9 >= (u32) (param_3 * 11) / 10) {
            bVar2 = 1;
        }
    }
    idx    = data_0215ad58;
    uVar12 = data_0215ad90[0];
    uVar5  = _u32_div_f((u32) (param_3 * data_02145214[idx]), data_0214521c[idx]);

    if ((uVar12 >= uVar5 || uVar9 >= (u32) (param_3 * 11) / 10) &&
            ((((s32) (data_0215ad90[2] << 1) / 3) > (s32) data_0215ad90[3]) ||
             (((s32) (uVar12 << 1) / 3) > (s32) data_0215ad90[1]) ||
             (data_027c03b0[15] + (uVar8 + data_027c03b0[14]) > (uVar9 * 4) / 10)) ||
        bVar2 != 0) {
        uVar5 = (u32) (param_3 * 3);
        if (uVar9 >= uVar5 || (s32) ((s32) (iVar10 * 10) / 22) < iVar11 || bVar2 != 0) {
            if (data_0215ad18 == 0 || uVar5 <= uVar9) {
                if (uVar9 >= uVar5) {
                    goto ret1;
                }
                if (data_027c03b0[1] < (uVar5 = _u32_div_f(uVar9, data_02145224[idx]))) {
                    goto ret1;
                }
                uVar5 = _u32_div_f(uVar9, data_0214522c[idx]);
                if (data_027c03b0[2] <= uVar5) {
                    goto dec;
                }
                goto ret1;
            }
            goto dec;
        }
        goto elsepart;
    }
    goto dec;
ret1:
    return 1;
elsepart:
    data_0215ad18 = 3;
dec:
    if (data_0215ad18 != 0) {
        data_0215ad18 = data_0215ad18 - 1;
    }
    return 0;
}
