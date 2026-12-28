/* compiler: 1.2/base */
/* func_ov028_0215c1a0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov028_0215fc38(void);
extern s32 func_ov028_0215fa88(void);
extern s32 func_ov028_0215f9f8(void);
extern s32 func_ov028_0215fa0c(void);
extern s32 func_ov028_0215f9c8(void);
extern s32 func_ov028_0215faac(void);
extern s32 func_ov028_021605dc(void);
extern void func_ov028_0215f1e0(s32 a);
extern void func_ov028_0215fbec(void);

void func_ov028_0215f0a0(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov028_02160e04) {
        case 0:
            iVar3 = func_ov028_0215fc38();
            if (iVar3 != 0) {
                data_ov028_02160e04 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov028_0215fa88();
            if (bVar1 && (iVar3 = func_ov028_0215f9f8(), iVar3 != 0) && (bVar1 = func_ov028_0215fa0c(), bVar1)) {
                data_ov028_02160e04 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov028_0215f9c8();
            if (iVar3 != 0) {
                data_ov028_02160e04 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov028_0215faac();
            if (iVar3 == 5) {
                func_ov028_021605dc();
            }
            func_ov028_0215f1e0(4);
            break;
    }
    if (data_ov028_02160e04 == 3) {
        return;
    }
    if ((u16) (data_0215ae48 & 2) != 0) {
        func_ov028_0215f1e0(2);
        return;
    }
    iVar3 = func_ov028_0215faac();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov028_021605dc()) {
        case 20:
            bVar1 = 1;
            goto chk;
        default:
            break;
    }
zero:
    bVar1 = 0;
chk:
    if (!bVar1) {
        return;
    }
    func_ov028_0215fbec();
    data_ov028_02160e04 = 0;
}
