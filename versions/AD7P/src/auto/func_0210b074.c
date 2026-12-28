/* compiler: 1.2/base */
/* func_0210ada0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02148838[];
extern u8 data_02148848[];
extern u8 data_0214885c[];
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_021128c8(void);

void func_0210b074(s32 *param_1) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    param_1[1] = 0;
    param_1[0] = 0;
    iVar1      = func_0210f21c(0, data_02148838);
    iVar2      = func_0210f21c(0, data_02148848);
    iVar3      = func_0210f21c(0, data_0214885c);
    func_0211376c(0, 0);
    func_021137a0(0, iVar1);
    func_021135ac(0, iVar2);
    func_02113550(0, iVar3);
    func_02112ea4(0, 1, 0);
    func_02112ea4(0, 0, 1);
    func_021128c8();
}
