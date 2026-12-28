/* compiler: 1.2/base */
/* func_0210ada0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021457c4[];
extern u8 data_021457d4[];
extern u8 data_021457e8[];
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020ef63c(s32 a, s32 b, s32 c);

void func_020e780c(s32 *param_1) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    param_1[1] = 0;
    param_1[0] = 0;
    iVar1      = func_020eb9b4(0, data_021457c4);
    iVar2      = func_020eb9b4(0, data_021457d4);
    iVar3      = func_020eb9b4(0, data_021457e8);
    func_020eff04(0, 0);
    func_020eff38(0, iVar1);
    func_020efd44(0, iVar2);
    func_020efce8(0, iVar3);
    func_020ef63c(0, 1, 0);
    func_020ef63c(0, 0, 1);
}
