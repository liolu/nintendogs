/* compiler: 1.2/base */
/* func_ov028_0215c1a0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov028_0215cb98(void);
extern s32 func_ov028_0215c9e8(void);
extern s32 func_ov028_0215c958(void);
extern s32 func_ov028_0215c96c(void);
extern s32 func_ov028_0215c928(void);
extern s32 func_ov028_0215ca0c(void);
extern s32 func_ov028_0215d53c(void);
extern void func_ov028_0215c140(s32 a);
extern void func_ov028_0215cb4c(void);

void func_ov028_0215c000(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov028_0215dd64) {
        case 0:
            iVar3 = func_ov028_0215cb98();
            if (iVar3 != 0) {
                data_ov028_0215dd64 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov028_0215c9e8();
            if (bVar1 && (iVar3 = func_ov028_0215c958(), iVar3 != 0) && (bVar1 = func_ov028_0215c96c(), bVar1)) {
                data_ov028_0215dd64 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov028_0215c928();
            if (iVar3 != 0) {
                data_ov028_0215dd64 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov028_0215ca0c();
            if (iVar3 == 5) {
                func_ov028_0215d53c();
            }
            func_ov028_0215c140(4);
            break;
    }
    if (data_ov028_0215dd64 == 3) {
        return;
    }
    if ((u16) (data_0214f700 & 2) != 0) {
        func_ov028_0215c140(2);
        return;
    }
    iVar3 = func_ov028_0215ca0c();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov028_0215d53c()) {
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
    func_ov028_0215cb4c();
    data_ov028_0215dd64 = 0;
}
