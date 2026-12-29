/* compiler: 1.2/base */
/* func_020dd654 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a724[];
extern u32 data_027c0000[];
extern u32 data_0214a6f0;
extern u32 data_0213a270[];
extern u32 data_0213a278[];
extern u32 data_0213a280[];
extern u32 data_0213a288[];
extern s32 data_0214a6b0;

extern void func_02066594(s32 a);
extern u32 _u32_div_f(u32 a, u32 b);

s32 func_02066278(s32 param_1, u32 *param_2, s32 param_3) {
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
    data_0214a724[0] = 0;
    data_0214a724[1] = 0;
    data_0214a724[2] = 0;
    data_0214a724[3] = 0;
    data_0214a724[4] = 0;
    data_0214a724[5] = 0;
    data_0214a724[6] = 0;
    func_02066594(param_1);
    for (i = 1; i < 16; i++) {
        uVar5            = data_027c0000[i];
        data_0214a724[4] = data_0214a724[4] + uVar5;
        if (i < 3) {
            iVar11 = iVar11 + (s32) uVar5;
        } else if (i < 8) {
            iVar10 = iVar10 + (s32) uVar5;
        }
        if (i < 4) {
            data_0214a724[0] = data_0214a724[0] + uVar5;
            if ((s32) data_0214a724[2] < (s32) uVar5) {
                data_0214a724[2] = uVar5;
            }
        } else if (i > 7) {
            if (i < 12) {
                data_0214a724[1] = data_0214a724[1] + uVar5;
            }
            if ((s32) data_0214a724[3] < (s32) uVar5) {
                data_0214a724[3] = uVar5;
            }
        }
        if (i >= 4 && i <= 11) {
            data_0214a724[5] = data_0214a724[5] + uVar5;
        } else if (i > 11) {
            if ((s32) data_0214a724[6] < (s32) uVar5) {
                data_0214a724[6] = uVar5;
            }
        }
    }

    bVar2    = 0;
    *param_2 = data_0214a724[4];
    uVar9    = *(vu32 *) &data_0214a724[4];
    uVar8    = data_027c0000[13];
    bVar1    = 0;
    if (uVar8 >= uVar9 / 10) {
        bVar1 = data_027c0000[1] <= uVar9 / 20;
    }
    if (bVar1 != 0) {
        if (uVar9 >= (u32) (param_3 * 11) / 10) {
            bVar2 = 1;
        }
    }
    idx    = data_0214a6f0;
    uVar12 = data_0214a724[0];
    uVar5  = _u32_div_f((u32) (param_3 * data_0213a270[idx]), data_0213a278[idx]);

    if ((uVar12 >= uVar5 || uVar9 >= (u32) (param_3 * 11) / 10) &&
            ((((s32) (data_0214a724[2] << 1) / 3) > (s32) data_0214a724[3]) ||
             (((s32) (uVar12 << 1) / 3) > (s32) data_0214a724[1]) ||
             (data_027c0000[15] + (uVar8 + data_027c0000[14]) > (uVar9 * 4) / 10)) ||
        bVar2 != 0) {
        uVar5 = (u32) (param_3 * 3);
        if (uVar9 >= uVar5 || (s32) ((s32) (iVar10 * 10) / 22) < iVar11 || bVar2 != 0) {
            if (data_0214a6b0 == 0 || uVar5 <= uVar9) {
                if (uVar9 >= uVar5) {
                    goto ret1;
                }
                if (data_027c0000[1] < (uVar5 = _u32_div_f(uVar9, data_0213a280[idx]))) {
                    goto ret1;
                }
                uVar5 = _u32_div_f(uVar9, data_0213a288[idx]);
                if (data_027c0000[2] <= uVar5) {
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
    data_0214a6b0 = 3;
dec:
    if (data_0214a6b0 != 0) {
        data_0214a6b0 = data_0214a6b0 - 1;
    }
    return 0;
}
