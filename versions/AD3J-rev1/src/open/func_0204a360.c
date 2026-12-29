/* compiler: 1.2/base */
/* func_0204aa60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_020360a0(u8 *p);
extern void func_02027630(u8 *p, s32 *q);
extern void func_02069634(u8 *a, s32 *b, u8 *c);
extern void func_0202761c(u8 *p, u8 *q);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_020352ec(u8 *p, s32 a);
extern void func_02035e20(u8 *p);
extern void func_0202f8a4(u8 *p);

void func_0204a360(u8 *param_1) {
    u8 *iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 aiStack_18[3];

    iVar2 = func_020360a0(param_1);
    if (iVar2 != NULL) {
        func_02027630(iVar2, aiStack_18);
        func_02069634(param_1 + 0x2a0, aiStack_18, param_1 + 0x26c);
        func_0202761c(iVar2, param_1 + 0x3d8);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x302);
    }
    func_02035710(param_1);
    iVar3 = func_020286ec(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    bVar1 = func_02035454(param_1, 0);
    if (bVar1) {
        return;
    }
    iVar3 = func_020352ec(param_1, 0);
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != NULL) {
        s16 v = *(s16 *) (iVar2 + 0xe8);
        if (v < 0x289) {
            goto zero;
        }
        if (v <= 0x28a) {
            bVar1 = 1;
            goto test;
        }
    zero:
        bVar1 = 0;
    test:
        if (bVar1) {
            return;
        }
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
