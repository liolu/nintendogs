/* compiler: 1.2/base */
/* func_02070494 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02084ba0(u32 a, u32 b, u32 c, u32 d);
void func_020849a4(u32 a, u32 b, u32 c);
void func_0206bb10(u8 *p);
u32 func_02084ed8(void);

void func_0206bc60(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 iVar2;
    u32 uVar1;

    iVar2 = *(u32 *) (param_1 + 4);
    func_02084ba0(*(u8 *) (param_1 + 0x3c), param_2, param_3, param_4);
    iVar2 = *(u32 *) (iVar2 + 0x1c);
    if (iVar2 != 0) {
        func_020849a4(*(u8 *) (param_1 + 0x3c), 0xffff, iVar2);
    }
    func_0206bb10(param_1);
    uVar1                     = func_02084ed8();
    *(u32 *) (param_1 + 0x30) = uVar1;
    *(u8 *) (param_1 + 0x2f)  = 1;
    *(u8 *) (param_1 + 0x2c)  = 1;
}
