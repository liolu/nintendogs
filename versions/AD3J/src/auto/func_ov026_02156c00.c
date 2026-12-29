/* compiler: 1.2/base */
/* func_ov026_0215c1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov026_021577b8(void);
extern s32 func_ov026_02157608(void);
extern s32 func_ov026_02157578(void);
extern s32 func_ov026_0215758c(void);
extern s32 func_ov026_02157548(void);
extern s32 func_ov026_0215762c(void);
extern s32 func_ov026_0215815c(void);
extern void func_ov026_02156d40(s32 a);
extern void func_ov026_0215776c(void);

void func_ov026_02156c00(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov026_02158984) {
        case 0:
            iVar3 = func_ov026_021577b8();
            if (iVar3 != 0) {
                data_ov026_02158984 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov026_02157608();
            if (bVar1 && (iVar3 = func_ov026_02157578(), iVar3 != 0) && (bVar1 = func_ov026_0215758c(), bVar1)) {
                data_ov026_02158984 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov026_02157548();
            if (iVar3 != 0) {
                data_ov026_02158984 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov026_0215762c();
            if (iVar3 == 5) {
                func_ov026_0215815c();
            }
            func_ov026_02156d40(4);
            break;
    }
    if (data_ov026_02158984 == 3) {
        return;
    }
    if ((u16) (data_02149e3c & 2) != 0) {
        func_ov026_02156d40(2);
        return;
    }
    iVar3 = func_ov026_0215762c();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov026_0215815c()) {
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
    func_ov026_0215776c();
    data_ov026_02158984 = 0;
}
