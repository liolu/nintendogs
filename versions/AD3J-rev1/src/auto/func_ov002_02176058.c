/* compiler: 1.2/base */
/* func_ov003_0217a31c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_020351a0(u8 *p);
extern void func_ov002_021770e8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern s32 func_020352c0(u8 *p, u32 a);
extern s32 func_020280ec(u8 *p);
extern void func_020392c8(u8 *p);
void func_ov002_02176058(u8 *param_1) {
    u8 uVar3;
    s32 iVar1;
    s64 v;
    s32 uVar2;
    s8 v8;
    v8 = *(s8 *) (param_1 + 0xa4);
    if (v8 == 4) {
        goto A;
    }
    if (v8 != 5) {
        goto B;
    }
A:
    uVar3 = 0x14;
    goto C;
B:
    uVar3 = 0x13;
C:
    iVar1 = func_020351a0(param_1);
    func_ov002_021770e8(param_1, 7, 0x19, 1, 1, iVar1, uVar3, uVar3);
    iVar1 = func_020352c0(param_1, 7);
    if (iVar1 != 0) {
        uVar2                      = func_020280ec(param_1);
        v                          = (s64) uVar2 * -15 + 0x800;
        *(u32 *) (param_1 + 0x25c) = (u32) (v >> 12);
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -9;
    }
    func_020392c8(param_1);
}
