/* compiler: 1.2/base */
/* func_ov003_0217a4ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_020351a0(u8 *p);
extern void func_ov002_021770e8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020392c8(u8 *p);
void func_ov002_02176120(u8 *param_1) {
    u8 uVar2;
    s32 iVar1;
    s8 v;
    v = *(s8 *) (param_1 + 0xa4);
    if (v == 4) {
        goto A;
    }
    if (v != 5) {
        goto B;
    }
A:
    uVar2 = 0x14;
    goto C;
B:
    uVar2 = 0x13;
C:
    iVar1 = func_020351a0(param_1);
    func_ov002_021770e8(param_1, 5, 0x19, 1, 1, iVar1, uVar2, uVar2);
    func_020392c8(param_1);
}
