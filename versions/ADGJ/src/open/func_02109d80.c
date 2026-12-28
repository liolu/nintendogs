/* compiler: 1.2/base */
/* func_0209a730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020b0e80(void);
extern void func_020b0e94(u32 v);
extern s32 func_02086c24(void);
extern s32 func_02086c68(void);
extern s32 func_02086d70(void);
extern s16 func_0208430c(void);
extern s32 func_02086e5c(void);
extern void func_02086ffc(int v);
extern void func_02086fe0(u32 a, u32 b);
extern s32 func_02086f44(void);
extern s32 func_02086d1c(void);
extern s32 func_02086c54(void);
extern s32 func_02086cf8(void);
extern s32 func_02086c7c(void);
extern s16 func_020842f8(void);
extern void func_02086ec8(void);

void func_02109d80(s16 *param_1) {
    u32 uVar8;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 bVar6;
    s32 bVar7;
    s32 bVar1;

    uVar8 = func_020b0e80();
    iVar3 = func_02086c24();
    iVar4 = func_02086c68();
    iVar5 = func_02086d70();
    if (iVar5 != 5) {
        goto zb;
    }
    switch (func_0208430c()) {
        case 0x14:
            bVar6 = 1;
            break;
        default:
        zb:
            bVar6 = 0;
            break;
    }
    func_020b0e94(uVar8);
    switch (param_1[3]) {
        case 0:
            break;
        case 1:
            bVar7 = func_02086e5c();
            if (bVar7) {
                func_02086ffc(0);
                func_02086fe0(*(u32 *) (param_1 + 6), *(u32 *) (param_1 + 8));
                param_1[3] = 2;
            }
            break;
        case 2:
            iVar3 = func_02086f44();
            if (iVar3 != 0) {
                param_1[3] = 3;
            }
            break;
        case 3:
            bVar7 = 0;
            bVar1 = func_02086d1c();
            if (bVar1) {
                iVar3 = func_02086c54();
                bVar7 = (iVar3 != 0);
            } else {
                bVar1 = func_02086cf8();
                if (bVar1) {
                    bVar7 = 1;
                }
            }
            if (bVar7 && func_02086c7c()) {
                param_1[3] = 4;
            }
            break;
        case 4:
            iVar5 = func_020842f8();
            if (iVar5 != 0) {
                if (iVar4 != 0) {
                    param_1[3] = 5;
                }
            } else {
                if (iVar3 != 0) {
                    param_1[3] = 5;
                }
            }
            break;
        case 5:
            param_1[0] = 2;
            param_1[2] = 1;
            func_02086ec8();
            break;
    }
    if (param_1[3] == 5) {
        return;
    }
    if (param_1[4] != 0) {
        param_1[0] = 4;
        return;
    }
    if (!bVar6) {
        return;
    }
    func_02086ec8();
    param_1[3] = 2;
}
