/* compiler: 1.2/base */
/* func_ov003_02184d4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02035294(u32 p, int a);
extern void func_ov002_02187df0(u32 p, int a);
extern int func_02039764(u32 p);
extern void func_02105dbc(int a, s16 b);
extern void func_02039708(u32 p);
extern void func_0203e2b8(u32 p, s16 v);

void func_ov002_02180a78(int param_1) {
    int iVar1;

    iVar1 = func_02035294(param_1, 0x10);
    func_ov002_02187df0(param_1, 0);
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    if (iVar1 != 0) {
        iVar1 = func_02039764(param_1);
        if (iVar1 != 0) {
            func_02105dbc(4, (s16) * (s8 *) (param_1 + 0x88));
            func_02039708(param_1);
        }
        *(u32 *) (param_1 + 0x4b0) = 0;
        func_0203e2b8(param_1, 0x3a8);
        return;
    }
}
