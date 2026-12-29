/* compiler: 1.2/base */
/* func_ov906_02160f70 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214a66c[];
extern u8 data_0214a674[];
extern u8 *func_02015d64(s32 a, s32 b);
extern void func_0209924c(u8 *a, u8 *b, s32 *c);
extern s32 func_02013804(s32 *a, s32 *b);
extern s32 func_0203178c(u8 *p, s32 a);

void func_ov005_0215b9d4(u8 *param_1) {
    s32 blk[7];
    s32 bVar3;
    s32 iVar8;
    s32 iVar7;
    s32 iVar6;
    s32 iVar4;
    s32 iVar5;

    iVar6 = 0;
    iVar8 = 0;
    iVar7 = 0x384000;
    if (0 < *(s16 *) (*(u8 **) (*(u8 **) data_0214a66c + 0x20) + 0x2e)) {
        do {
            iVar4 = (s32) func_02015d64(11, iVar8);
            if (iVar4 != 0) {
                func_0209924c((u8 *) iVar4 + 8, param_1 + 0x2a0, &blk[0]);
                func_0209924c(*(u8 **) data_0214a674 + 0x70, param_1 + 0x2a0, &blk[3]);
                bVar3 = func_02013804(&blk[0], &blk[3]);
                if (bVar3) {
                    iVar5 = ((s32) (((s64) (blk[0]) * (blk[0]) + 0x800) >> 12)) +
                            ((s32) (((s64) (blk[2]) * (blk[2]) + 0x800) >> 12));
                    if (iVar5 < iVar7) {
                        iVar7 = iVar5;
                        iVar6 = iVar4;
                    }
                }
            }
            iVar8 = (s16) (iVar8 + 1);
        } while (iVar8 < *(s16 *) (*(u8 **) (*(u8 **) data_0214a66c + 0x20) + 0x2e));
    }
    if (iVar6 != 0) {
        s32 d1;
        s32 d2;
        s32 d3;

        iVar8                      = func_0203178c(param_1, 0);
        iVar8                      = 0x333 + (iVar8 * 0x2752 >> 15);
        d1                         = *(s32 *) (param_1 + 0x26c) - *(s32 *) (iVar6 + 8);
        *(u32 *) (param_1 + 0x26c) = *(s32 *) (iVar6 + 8) + ((s32) (((s64) (d1) * (iVar8) + 0x800) >> 12));
        d2                         = *(s32 *) (param_1 + 0x270) - *(s32 *) (iVar6 + 0xc);
        *(u32 *) (param_1 + 0x270) = *(s32 *) (iVar6 + 0xc) + ((s32) (((s64) (d2) * (iVar8) + 0x800) >> 12));
        d3                         = *(s32 *) (param_1 + 0x274) - *(s32 *) (iVar6 + 0x10);
        *(u32 *) (param_1 + 0x274) = *(s32 *) (iVar6 + 0x10) + ((s32) (((s64) (d3) * (iVar8) + 0x800) >> 12));
    }
}
