/* compiler: 1.2/base */
/* func_ov027_0215c1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_ov027_02158958(void);
extern s32 func_ov027_021587a8(void);
extern s32 func_ov027_02158718(void);
extern s32 func_ov027_0215872c(void);
extern s32 func_ov027_021586e8(void);
extern s32 func_ov027_021587cc(void);
extern s32 func_ov027_021592fc(void);
extern void func_ov027_02157f00(s32 a);
extern void func_ov027_0215890c(void);

void func_ov027_02157dc0(void) {
    s32 iVar3;
    s32 bVar1;

    switch (data_ov027_02159b24) {
        case 0:
            iVar3 = func_ov027_02158958();
            if (iVar3 != 0) {
                data_ov027_02159b24 = 1;
            }
            break;
        case 1:
            bVar1 = func_ov027_021587a8();
            if (bVar1 && (iVar3 = func_ov027_02158718(), iVar3 != 0) && (bVar1 = func_ov027_0215872c(), bVar1)) {
                data_ov027_02159b24 = 2;
            }
            break;
        case 2:
            iVar3 = func_ov027_021586e8();
            if (iVar3 != 0) {
                data_ov027_02159b24 = 3;
            }
            break;
        case 3:
            iVar3 = func_ov027_021587cc();
            if (iVar3 == 5) {
                func_ov027_021592fc();
            }
            func_ov027_02157f00(4);
            break;
    }
    if (data_ov027_02159b24 == 3) {
        return;
    }
    if ((u16) (data_0214affc & 2) != 0) {
        func_ov027_02157f00(2);
        return;
    }
    iVar3 = func_ov027_021587cc();
    if (iVar3 != 5) {
        goto zero;
    }
    switch (func_ov027_021592fc()) {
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
    func_ov027_0215890c();
    data_ov027_02159b24 = 0;
}
