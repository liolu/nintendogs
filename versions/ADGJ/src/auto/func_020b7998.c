/* compiler: 1.2/base */
/* func_0211e8f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *func_020efac8(s32 a, s32 b);
extern s32 func_020b5344(u32 *a, s32 b);
extern s32 func_02104b64(void);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);

u32 func_020b7998(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 uVar5;
    u32 *psVar1;
    u8 *q;
    uVar5  = 0;
    q      = param_1 + 0x92c;
    psVar1 = func_020efac8(*(s16 *) (q + 8), *(s16 *) (q + 10));
    iVar3  = func_020b5344(psVar1, *(s32 *) q);
    iVar4  = *(s32 *) (param_1 + 4);
    if (iVar4 != 0) {
        iVar2 = *(s32 *) q;
        switch (iVar2) {
            case 2:
                iVar3 = iVar4 * iVar3 + *(s32 *) (param_1 + 8);
                if (iVar3 <= 0x5f5e0ff) {
                    uVar5 = 1;
                } else {
                    func_021071f8(8, 0x2455, 1, 0, 0);
                }
                break;
            case 4:
                iVar4 = func_02104b64();
                if (iVar4 >= 3) {
                    func_021071f8(8, 0x2390, 0, 0, 0);
                } else {
                    if (*(s32 *) (param_1 + 8) - iVar3 >= 0) {
                        uVar5 = 1;
                    } else {
                        func_021071f8(8, 0x2329, 0, 0, 0);
                    }
                }
                break;
            case 3:
                if (*(s32 *) (param_1 + 8) - iVar4 * iVar3 >= 0) {
                    uVar5 = 1;
                } else {
                    func_021071f8(8, 0x2329, 0, 0, 0);
                }
                break;
            default:
                if (*(s32 *) (param_1 + 8) - iVar4 * iVar3 >= 0) {
                    uVar5 = 1;
                } else {
                    func_021071f8(8, 0x2329, 0, 0, 0);
                }
                break;
        }
    }
    return uVar5;
}
