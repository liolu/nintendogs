/* compiler: 1.2/base */
/* func_0204a7e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020360a0(u8 *p);
void func_02038ef8(u8 *p);
void func_0202761c(s32 a, u32 *b);
void func_02036fbc(u8 *p, s32 a);
s32 func_020280ec(u8 *p);
void func_02025034(u8 *p, s32 a, s32 b, s32 c);
s32 func_020351a0(u8 *p);
void func_0203e280(u8 *p, s32 a, s32 b);
s32 func_02034c88(u8 *p);
void func_02026b54(u8 *p);
void func_02035710(u8 *p);
s32 func_020286ec(u8 *p, s32 a, s32 b);
s32 func_02035454(u8 *p, s32 a);
s32 func_020352ec(u8 *p, s32 a);
void func_02035e20(u8 *p);
void func_0202f8a4(u8 *p);

void func_0204a0e0(u8 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 bVar1;
    s32 uVar3;

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_02038ef8(param_1);
        func_0202761c(iVar2, (u32 *) (param_1 + 632));
        func_02036fbc(param_1, 0x302);
    }
    if (*(s16 *) (param_1 + 0x150) == 0x166) {
        uVar3 = func_020280ec(param_1);
        func_02025034(param_1, 9, 17, ((s32) (((s64) (uVar3) * (-630) + 0x800) >> 12)));
        iVar4 = func_020351a0(param_1);
        if (iVar4 != 0) {
            func_0203e280(param_1, 0, 0x111);
            iVar4 = func_02034c88(param_1);
            func_0203e280(param_1, 3, iVar4);
            func_02026b54(param_1);
        }
    }
    func_02035710(param_1);
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_02035454(param_1, 0) != 0) {
        return;
    }
    iVar4 = func_020352ec(param_1, 0);
    if (iVar4 != 0) {
        return;
    }
    if (iVar2 != 0) {
        s32 vv = *(s16 *) (iVar2 + 0xe8);
        if (vv < 0x289) {
            goto zz;
        }
        if (vv <= 0x28a) {
            bVar1 = 1;
            goto tt;
        }
    zz:
        bVar1 = 0;
    tt:
        if (bVar1 != 0) {
            return;
        }
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
