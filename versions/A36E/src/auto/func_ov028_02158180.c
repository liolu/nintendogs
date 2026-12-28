/* compiler: 1.2/base */
/* func_ov028_0215c1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov028_02158d18(void);
extern s32 func_ov028_02158b68(void);
extern s32 func_ov028_02158ad8(void);
extern s32 func_ov028_02158aec(void);
extern s32 func_ov028_02158aa8(void);
extern s32 func_ov028_02158b8c(void);
extern s32 func_ov028_021596bc(void);
extern void func_ov028_021582c0(s32 a);
extern void func_ov028_02158ccc(void);

void func_ov028_02158180(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov028_02159ee4) {
        case 0:
            iVar3 = func_ov028_02158d18();
            if (iVar3 != 0) {
                data_ov028_02159ee4 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov028_02158b68();
            if (bVar1 && (iVar3 = func_ov028_02158ad8(), iVar3 != 0) && (bVar1 = func_ov028_02158aec(), bVar1)) {
                data_ov028_02159ee4 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov028_02158aa8();
            if (iVar3 != 0) {
                data_ov028_02159ee4 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov028_02158b8c();
            if (iVar3 == 5) {
                func_ov028_021596bc();
            }
            func_ov028_021582c0(4);
            break;
    }
    if (data_ov028_02159ee4 == 3) {
        return;
    }
    if ((u16) (data_0214b47c & 2) != 0) {
        func_ov028_021582c0(2);
        return;
    }
    iVar3 = func_ov028_02158b8c();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov028_021596bc()) {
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
    func_ov028_02158ccc();
    data_ov028_02159ee4 = 0;
}
