/* compiler: 1.2/base */
/* func_020230fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02136a28[];
extern u8 data_02132b94[];
extern s32 func_020669d4(s32 a, s32 b);
extern void func_0202d9a0(u8 *p, u16 *q);
extern s32 func_0202cc80(u8 *p);
extern s32 func_0202d7d4(u8 *p);

s32 func_0202ca30(u8 *param_1) {
    s32 local_28;
    s32 iVar6;
    u16 *puVar5;
    s32 p1;
    u32 uVar4;
    s32 iVar3;

    iVar6    = 0;
    local_28 = 0;
    do {
        if (iVar6 < 0 || iVar6 >= 20) {
            puVar5 = 0;
        } else {
            puVar5 = (u16 *) (*(u8 **) (param_1 + 0x9e4) + 0x90 + (s16) iVar6 * 60);
        }
        if (puVar5 == 0) {
            iVar3 = 0;
        } else {
            uVar4 = puVar5[0];
            if (uVar4 == 0) {
                iVar3 = 0;
            } else {
                p1 = puVar5[1];
                if (p1 == 0) {
                    iVar3 = local_28;
                } else {
                    if (uVar4 >= 0x4f && uVar4 < 0x63) {
                        iVar3 = *(s32 *) (data_02136a28 + 0x13c);
                    } else {
                        iVar3 = *(s32 *) (data_02136a28 + uVar4 * 4);
                    }
                    if (p1 < (s32) * (u8 *) ((*(u8 **) (param_1 + 0x9e4))[0x13] - 1 +
                                             ((*(u8 *) (iVar3 + 2) - 1) * 5 + data_02132b94))) {
                        iVar3 = 1;
                    } else {
                        iVar3 = 2;
                    }
                }
            }
        }
        if (iVar3 == 1 && func_020669d4((s8) param_1[0x88], iVar6)) {
            func_0202d9a0(param_1, puVar5);
        }
        iVar6 = (s16) (iVar6 + 1);
    } while (iVar6 < 20);
    *(s16 *) (param_1 + 0xf6) = (s16) func_0202cc80(param_1);
    return func_0202d7d4(param_1);
}
