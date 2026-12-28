/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_020e5244 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02157080;
extern s32 data_02157078;

extern u32 data_02157074;
extern u32 data_02157070;
extern u8 *data_0215707c;
extern s16 *func_0208de08(void);

void func_020901a8(void) {
    s16 *psVar3;
    s32 iVar7;
    s32 iVar6;
    u32 uVar4;
    u32 uVar5;
    s32 iVar9;
    s16 sample;
    s32 prod;
    u8 *puVar8;

    if (data_02157074 == 0) {
        return;
    }
    psVar3 = func_0208de08();
    iVar7  = data_02157080;
    iVar6  = data_02157078;
    uVar4  = (u32) (iVar7 - iVar6);
    if (uVar4 > (u32) *psVar3) {
        uVar4 = (u32) *psVar3;
    } else {
        data_02157070 = 1;
    }
    uVar5 = 0;
    if (uVar5 < uVar4) {
        do {
            sample = *(s16 *) ((u8 *) psVar3 + uVar5 * 2 + 6);
            uVar5  = uVar5 + 1;
            prod   = sample * 150;
            iVar9  = prod / 100;
            if (iVar9 > 0x7ff0) {
                iVar9 = 0x7ff0;
            } else if (iVar9 < -0x7ff0) {
                iVar9 = -0x7ff0;
            }
            puVar8        = data_0215707c;
            data_0215707c = puVar8 + 1;
            *puVar8       = (u8) (iVar9 >> 8);
        } while (uVar5 < uVar4);
    }
    data_02157078 = data_02157078 + uVar4;
    if (data_02157070 == 1) {
        data_02157074 = 0;
    }
}
