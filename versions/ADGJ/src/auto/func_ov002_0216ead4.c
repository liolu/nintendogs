/* compiler: 1.2/base */
/* func_ov003_0217409c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ea20(u8 *p, u32 a);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_020377e8(u8 *p);
extern void func_020dc2c4(u32 a);
extern void func_020dc090(s32 a, s32 b);
extern void func_02032908(u8 *p, u32 a, u32 b);
extern void func_02047c30(u8 *p, u32 n);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(u32 a, s32 b);

void func_ov002_0216ead4(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u8 *q;
    iVar2 = func_0203ea20(param_1, 1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        goto ZERO;
    } else {
        iVar2 = func_020377e8(param_1);
        if (iVar2 != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s8) * (s8 *) (param_1 + 0x88), (s16) * (s16 *) (param_1 + 0xf6));
        func_02032908(param_1, 0x57, 1);
        func_02047c30(param_1, 9);
        bVar1 = 1;
        goto CHK;
    }
ZERO:
    bVar1 = 0;
CHK:
    if (bVar1 != 0) {
        iVar2 = func_020430dc(param_1);
        if (iVar2 != 0) {
            q                   = func_0206baec() + 136;
            *(u32 *) (q + 0x6c) = 0;
            func_0206b570(2, *(s8 *) (param_1 + 0x88));
        }
    }
}
