/* compiler: 1.2/base */
/* func_ov028_0215c1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov028_0215adf8(void);
extern s32 func_ov028_0215ac48(void);
extern s32 func_ov028_0215abb8(void);
extern s32 func_ov028_0215abcc(void);
extern s32 func_ov028_0215ab88(void);
extern s32 func_ov028_0215ac6c(void);
extern s32 func_ov028_0215b79c(void);
extern void func_ov028_0215a3a0(s32 a);
extern void func_ov028_0215adac(void);

void func_ov028_0215a260(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov028_0215bfc4) {
        case 0:
            iVar3 = func_ov028_0215adf8();
            if (iVar3 != 0) {
                data_ov028_0215bfc4 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov028_0215ac48();
            if (bVar1 && (iVar3 = func_ov028_0215abb8(), iVar3 != 0) && (bVar1 = func_ov028_0215abcc(), bVar1)) {
                data_ov028_0215bfc4 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov028_0215ab88();
            if (iVar3 != 0) {
                data_ov028_0215bfc4 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov028_0215ac6c();
            if (iVar3 == 5) {
                func_ov028_0215b79c();
            }
            func_ov028_0215a3a0(4);
            break;
    }
    if (data_ov028_0215bfc4 == 3) {
        return;
    }
    if ((u16) (data_0214d61c & 2) != 0) {
        func_ov028_0215a3a0(2);
        return;
    }
    iVar3 = func_ov028_0215ac6c();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov028_0215b79c()) {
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
    func_ov028_0215adac();
    data_ov028_0215bfc4 = 0;
}
