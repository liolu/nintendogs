/* compiler: 1.2/base */
/* func_0204a3b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020360a0(u8 *p);
void func_02027630(s32 a, s32 *b);
void func_02069634(s32 *a, s32 *b, s32 *c);
void func_0202761c(s32 a, u32 *b);
void func_02038edc(u8 *p);
void func_02036fbc(u8 *p, s32 a);
void func_02035710(u8 *p);
s32 func_020286ec(u8 *p, s32 a, s32 b);
s32 func_02035454(u8 *p, s32 a);
s32 func_020352ec(u8 *p, s32 a);
void func_02035e20(u8 *p);
void func_0202f8a4(u8 *p);

void func_02049cb0(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 aiStack_18[3];

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_02027630(iVar2, aiStack_18);
        func_02069634((s32 *) (param_1 + 0x2a0), aiStack_18, (s32 *) (param_1 + 0x26c));
        func_0202761c(iVar2, (u32 *) (param_1 + 0x3d8));
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x302);
    }
    func_02035710(param_1);
    iVar3 = func_020286ec(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    bVar1 = func_02035454(param_1, 0);
    if (bVar1 != 0) {
        return;
    }
    iVar3 = func_020352ec(param_1, 0);
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != 0) {
        s32 xs = *(s16 *) ((u8 *) iVar2 + 0xe8);
        if (xs < 0x28f) {
            goto ZERO;
        }
        if (xs <= 656) {
            bVar1 = 1;
            goto TEST;
        }
    ZERO:
        bVar1 = 0;
    TEST:
        if (bVar1 != 0) {
            return;
        }
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
