/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0210b7f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a2d4[];
extern u8 data_0214a2e4[];
extern u8 data_0214a2f8[];
extern s32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_02114710(void);

void func_0210bac8(s32 *param_1) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    param_1[1] = 0;
    param_1[0] = 0;
    iVar1      = func_021111c0(0, data_0214a2d4);
    iVar2      = func_021111c0(0, data_0214a2e4);
    iVar3      = func_021111c0(0, data_0214a2f8);
    func_021155b4(0, 0);
    func_021155e8(0, iVar1);
    func_021153f4(0, iVar2);
    func_02115398(0, iVar3);
    func_02114cec(0, 1, 0);
    func_02114cec(0, 0, 1);
    func_02114710();
}
