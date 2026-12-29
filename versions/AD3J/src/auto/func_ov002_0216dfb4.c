/* compiler: 1.2/base */
/* func_ov003_02173590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_ov002_0216f368(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 v);

void func_ov002_0216dfb4(u8 *param_1) {
    s32 iVar1;
    u8 *q;

    iVar1 = func_ov002_0216f368(param_1, 0x1a, -1, 0x2000);
    if (*(s16 *) (param_1 + 0xe8) >= 0x10 && *(s16 *) (param_1 + 0xe8) <= 0x1e) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    iVar1 = func_020430dc(param_1);
    if (iVar1 != 0) {
        q                   = func_0206baec() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_0206b570(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    if (*(u16 *) (param_1 + 0xf4) >= 79 && *(u16 *) (param_1 + 0xf4) < 99) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_02047c30(param_1, 10);
}
