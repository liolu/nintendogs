/* compiler: 1.2/base */
/* func_ov028_0215c1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_ov028_0215bfa4;
extern u16 data_0214d5fc;
extern s32 func_ov028_0215add8(void);
extern s32 func_ov028_0215ac28(void);
extern s32 func_ov028_0215ab98(void);
extern s32 func_ov028_0215abac(void);
extern s32 func_ov028_0215ab68(void);
extern s32 func_ov028_0215ac4c(void);
extern s32 func_ov028_0215b77c(void);
extern void func_ov028_0215a380(s32 a);
extern void func_ov028_0215ad8c(void);

void func_ov028_0215a240(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov028_0215bfa4) {
        case 0:
            iVar3 = func_ov028_0215add8();
            if (iVar3 != 0) {
                data_ov028_0215bfa4 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov028_0215ac28();
            if (bVar1 && (iVar3 = func_ov028_0215ab98(), iVar3 != 0) && (bVar1 = func_ov028_0215abac(), bVar1)) {
                data_ov028_0215bfa4 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov028_0215ab68();
            if (iVar3 != 0) {
                data_ov028_0215bfa4 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov028_0215ac4c();
            if (iVar3 == 5) {
                func_ov028_0215b77c();
            }
            func_ov028_0215a380(4);
            break;
    }
    if (data_ov028_0215bfa4 == 3) {
        return;
    }
    if ((u16) (data_0214d5fc & 2) != 0) {
        func_ov028_0215a380(2);
        return;
    }
    iVar3 = func_ov028_0215ac4c();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov028_0215b77c()) {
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
    func_ov028_0215ad8c();
    data_ov028_0215bfa4 = 0;
}
