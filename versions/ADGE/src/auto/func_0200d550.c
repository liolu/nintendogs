/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0200d560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0203910c(u8 *p);
extern s32 func_02037130(u8 *p, u32 v);
extern s32 func_02028114(u8 *p);
extern void func_0203e5ac(u8 *p, u32 a, u32 b);
extern void func_02026568(u8 *p);
extern u32 func_02034e44(u8 *p);
extern void func_02026b9c(u8 *p);
extern s32 func_0203535c(u8 *p);
extern void func_0200da50(u8 *p, u32 a, u32 b);

void func_0200d550(u8 *param_1)
{
    s32 iVar1;
    s32 iVar2;
    u32 r;
    func_0203910c(param_1);
    iVar1 = func_02037130(param_1, 0x300);
    iVar2 = func_02028114(param_1);
    if (iVar1 < iVar2 * 9) {
        func_0203e5ac(param_1, 0, 0x90);
        func_02026568(param_1);
        *(u8 *)(param_1 + 0x93) = 2;
    } else {
        func_0203e5ac(param_1, 0, 0x111);
        r = func_02034e44(param_1);
        func_0203e5ac(param_1, 3, r);
        func_02026b9c(param_1);
        *(u8 *)(param_1 + 0x93) = 0;
        if (func_0203535c(param_1) != 0) {
            *(u32 *)(param_1 + 0x464) = 1;
        }
    }
    func_0200da50(param_1, 0, *(u32 *)(param_1 + 0x464));
}
