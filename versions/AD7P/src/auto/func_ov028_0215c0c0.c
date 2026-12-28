/* compiler: 1.2/base */
/* func_ov028_0215c1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov028_0215cc58(void);
extern s32 func_ov028_0215caa8(void);
extern s32 func_ov028_0215ca18(void);
extern s32 func_ov028_0215ca2c(void);
extern s32 func_ov028_0215c9e8(void);
extern s32 func_ov028_0215cacc(void);
extern s32 func_ov028_0215d5fc(void);
extern void func_ov028_0215c200(s32 a);
extern void func_ov028_0215cc0c(void);

void func_ov028_0215c0c0(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov028_0215de24) {
        case 0:
            iVar3 = func_ov028_0215cc58();
            if (iVar3 != 0) {
                data_ov028_0215de24 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov028_0215caa8();
            if (bVar1 && (iVar3 = func_ov028_0215ca18(), iVar3 != 0) && (bVar1 = func_ov028_0215ca2c(), bVar1)) {
                data_ov028_0215de24 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov028_0215c9e8();
            if (iVar3 != 0) {
                data_ov028_0215de24 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov028_0215cacc();
            if (iVar3 == 5) {
                func_ov028_0215d5fc();
            }
            func_ov028_0215c200(4);
            break;
    }
    if (data_ov028_0215de24 == 3) {
        return;
    }
    if ((u16) (data_0214f800 & 2) != 0) {
        func_ov028_0215c200(2);
        return;
    }
    iVar3 = func_ov028_0215cacc();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov028_0215d5fc()) {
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
    func_ov028_0215cc0c();
    data_ov028_0215de24 = 0;
}
