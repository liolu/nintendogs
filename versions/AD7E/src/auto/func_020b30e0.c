/* compiler: 1.2/base */
/* func_0208c604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a4c8;
extern u32 data_02141488[];
extern u32 data_02141464[];

void func_020b3148(u32 *buf, s32 n, u32 v);
u32 *func_020b31fc(u8 *p, u32 v, u32 *buf);

void func_020b30e0(u8 *param_1, s32 param_2) {
    u32 auStack_50[17];
    u32 *puVar2;

    *(u16 *) (data_0215a4c8 + 8) = (u16) param_2;
    func_020b3148(auStack_50, 0x40, data_02141488[param_2]);
    puVar2                          = func_020b31fc(param_1, data_02141464[param_2], auStack_50);
    *(u32 **) (data_0215a4c8 + 0xc) = puVar2;
}
