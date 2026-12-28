/* compiler: 1.2/base */
/* func_ov003_02184e64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02035294(u8 *p, u32 n);
extern void func_ov002_02187df0(u8 *p, u32 n);
extern s32 func_02039764(u8 *p);
extern void func_02105dc4(u32 a, s32 b);
extern void func_02039708(u8 *p);
extern void func_0203e2b8(u8 *p, u32 n);

void func_ov002_02180b90(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_02035294(param_1, 6);
    func_ov002_02187df0(param_1, 0);
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    if (iVar1 != 0) {
        iVar1 = func_02039764(param_1);
        if (iVar1 != 0) {
            func_02105dc4(4, *(s8 *) (param_1 + 0x88));
            func_02039708(param_1);
        }
        *(u32 *) (param_1 + 0x4b0) = 0;
        func_0203e2b8(param_1, 0x3a8);
        return;
    }
}
