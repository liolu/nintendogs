/* compiler: 1.2/base */
/* func_02070494 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0208994c(u32 a, u32 b, u32 c, u32 d);
void func_02089750(u32 a, u32 b, u32 c);
void func_02070adc(u8 *p);
u32 func_02089c84(void);

void func_02070c2c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 iVar2;
    u32 uVar1;

    iVar2 = *(u32 *) (param_1 + 4);
    func_0208994c(*(u8 *) (param_1 + 0x3c), param_2, param_3, param_4);
    iVar2 = *(u32 *) (iVar2 + 0x1c);
    if (iVar2 != 0) {
        func_02089750(*(u8 *) (param_1 + 0x3c), 0xffff, iVar2);
    }
    func_02070adc(param_1);
    uVar1                     = func_02089c84();
    *(u32 *) (param_1 + 0x30) = uVar1;
    *(u8 *) (param_1 + 0x2f)  = 1;
    *(u8 *) (param_1 + 0x2c)  = 1;
}
