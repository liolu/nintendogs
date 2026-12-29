/* compiler: 1.2/base */
/* func_ov003_021736e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, u32 a, u32 b, u32 c);
extern void func_02047c30(u8 *p, u32 a);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);

void func_ov002_0216e104(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_ov002_0216f368(param_1, 0x18, 0x69, 0x2000);
    if (*(s16 *) (param_1 + 0xe8) >= 16 && *(s16 *) (param_1 + 0xe8) <= 30) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    iVar1 = func_020430dc(param_1);
    if (iVar1 != 0) {
        u8 *q;
        q                   = (u8 *) func_0206baec() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_0206b570(2, (s8) param_1[0x88]);
    }
    if (*(u16 *) (param_1 + 0xf4) >= 79 && *(u16 *) (param_1 + 0xf4) < 99) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_02047c30(param_1, 8);
}
