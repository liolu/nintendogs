/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 */
/* func_0211e8f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *func_020b54bc(s32 a, s32 b);
extern s32 func_020fb53c(u32 *a, s32 b);
extern s32 func_020caca0(void);
extern void func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);

u32 func_020fdb20(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 uVar5;
    u32 *psVar1;
    u8 *q;
    uVar5  = 0;
    q      = param_1 + 0x930;
    psVar1 = func_020b54bc(*(s16 *) (q + 8), *(s16 *) (q + 10));
    iVar3  = func_020fb53c(psVar1, *(s32 *) q);
    iVar4  = *(s32 *) (param_1 + 4);
    if (iVar4 != 0) {
        iVar2 = *(s32 *) q;
        switch (iVar2) {
            case 2:
                iVar3 = iVar4 * iVar3 + *(s32 *) (param_1 + 8);
                if (iVar3 <= 0x5f5e0ff) {
                    uVar5 = 1;
                } else {
                    func_020cd3d8(8, 0x2455, 1, 0, 0);
                }
                break;
            case 4:
                iVar4 = func_020caca0();
                if (iVar4 >= 3) {
                    func_020cd3d8(8, 0x2390, 0, 0, 0);
                } else {
                    if (*(s32 *) (param_1 + 8) - iVar3 >= 0) {
                        uVar5 = 1;
                    } else {
                        func_020cd3d8(8, 0x2329, 0, 0, 0);
                    }
                }
                break;
            case 3:
                if (*(s32 *) (param_1 + 8) - iVar4 * iVar3 >= 0) {
                    uVar5 = 1;
                } else {
                    func_020cd3d8(8, 0x2329, 0, 0, 0);
                }
                break;
            default:
                if (*(s32 *) (param_1 + 8) - iVar4 * iVar3 >= 0) {
                    uVar5 = 1;
                } else {
                    func_020cd3d8(8, 0x2329, 0, 0, 0);
                }
                break;
        }
    }
    return uVar5;
}
