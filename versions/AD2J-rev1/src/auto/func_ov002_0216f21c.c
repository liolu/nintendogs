/* compiler: 1.2/base */
/* func_ov003_02173638 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02170528(u8 *p, u32 a, u32 b, u32 c);
extern s32 func_02039764(u8 *p);
extern u8 *func_0210634c(void);
extern void func_02105dc4(u32 a, s32 b);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_0216f21c(u8 *param_1) {
    s32 iVar1;
    s32 s;
    u16 x;
    u8 *t;

    iVar1 = func_ov002_02170528(param_1, 25, 0xffffffff, 0xe000);
    s     = *(s16 *) (param_1 + 0xe8);
    if (s >= 16 && s <= 30) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    iVar1 = func_02039764(param_1);
    if (iVar1 != 0) {
        t                   = (u8 *) func_0210634c() + 136;
        *(u32 *) (t + 0x6c) = 0;
        func_02105dc4(2, *(s8 *) (param_1 + 0x88));
    }
    x = *(u16 *) (param_1 + 0xf4);
    if (x >= 79 && x < 99) {
        func_0203e2b8(param_1, 0x437);
        return;
    }
    func_0203e2b8(param_1, 9);
}
