/* compiler: 1.2/base */
/* func_020777d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213c320;
extern u32 data_027c08a8;
extern u32 data_02155038;
extern void func_01ffe490(u32 a, u32 *b, u32 c);
extern void func_01ffe67c(void);
extern void func_0209d8c4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0209dac0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_01ffe658(void);

void func_01ffe58c(u32 *param_1, u32 param_2) {
    u32 iVar2;

    if (param_2 < 0x100) {
        goto small;
    }
    if (data_0213c320 != 0xffffffff) {
        goto big;
    }
small:
    func_01ffe490(*param_1, param_1 + 1, (param_2 >> 2) - 1);
    return;
big:
    func_01ffe67c();
    iVar2         = data_02155038;
    data_027c08a8 = 1;
    if (iVar2 != 0) {
        func_0209d8c4(data_0213c320, (u32) param_1, param_2, (u32) func_01ffe658, (u32) &data_027c08a8);
        return;
    }
    func_0209dac0(data_0213c320, (u32) param_1, param_2, (u32) func_01ffe658, (u32) &data_027c08a8);
}
