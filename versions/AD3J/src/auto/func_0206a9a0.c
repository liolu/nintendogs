/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_020e1db0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214af9c;
extern s32 data_0214af94;

extern u32 data_0214af90;
extern u32 data_0214af8c;
extern u8 *data_0214af98;
extern s16 *func_02068600(void);

void func_0206a9a0(void) {
    s16 *psVar3;
    s32 iVar7;
    s32 iVar6;
    u32 uVar4;
    u32 uVar5;
    s32 iVar9;
    s16 sample;
    s32 prod;
    u8 *puVar8;

    if (data_0214af90 == 0) {
        return;
    }
    psVar3 = func_02068600();
    iVar7  = data_0214af9c;
    iVar6  = data_0214af94;
    uVar4  = (u32) (iVar7 - iVar6);
    if (uVar4 > (u32) *psVar3) {
        uVar4 = (u32) *psVar3;
    } else {
        data_0214af8c = 1;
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
            puVar8        = data_0214af98;
            data_0214af98 = puVar8 + 1;
            *puVar8       = (u8) (iVar9 >> 8);
        } while (uVar5 < uVar4);
    }
    data_0214af94 = data_0214af94 + uVar4;
    if (data_0214af8c == 1) {
        data_0214af90 = 0;
    }
}
