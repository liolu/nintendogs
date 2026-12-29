/* compiler: 1.2/base */
/* func_ov003_02173638 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, u32 a, u32 b, u32 c);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);
extern void func_02047c30(u8 *p, u32 a);

void func_ov002_0216e05c(u8 *param_1) {
    s32 iVar1;
    s32 s;
    u16 x;
    u8 *t;

    iVar1 = func_ov002_0216f368(param_1, 25, 0xffffffff, 0xe000);
    s     = *(s16 *) (param_1 + 0xe8);
    if (s >= 16 && s <= 30) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    iVar1 = func_020430dc(param_1);
    if (iVar1 != 0) {
        t                   = (u8 *) func_0206baec() + 136;
        *(u32 *) (t + 0x6c) = 0;
        func_0206b570(2, *(s8 *) (param_1 + 0x88));
    }
    x = *(u16 *) (param_1 + 0xf4);
    if (x >= 79 && x < 99) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_02047c30(param_1, 9);
}
