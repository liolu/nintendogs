/* compiler: 1.2/base */
/* func_ov003_02173d8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ea20(u8 *p, s32 a);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_020377e8(u8 *p);
extern void func_020dc2c4(s32 a);
extern void func_020dc090(s32 a, s32 b);
extern void func_02032908(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 v);
extern s32 func_020430dc(u8 *p);
extern u8 *func_0206baec(void);
extern void func_0206b570(s32 a, s32 b);

void func_ov002_0216e7b4(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u8 *q;

    iVar2 = func_0203ea20(param_1, 1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        goto zero;
    }
    iVar2 = func_020377e8(param_1);
    if (iVar2 != 0) {
        func_020dc2c4(3);
    }
    func_020dc090((s16) * (s8 *) (param_1 + 0x88), *(s16 *) (param_1 + 0xf6));
    func_02032908(param_1, 0x57, 1);
    func_02047c30(param_1, 0xd);
    bVar1 = 1;
    goto join;
zero:
    bVar1 = 0;
join:
    if (bVar1 != 0) {
        iVar2 = func_020430dc(param_1);
        if (iVar2 != 0) {
            q                   = func_0206baec();
            q                   = (u8 *) ((u32) q + 136);
            *(u32 *) (q + 0x6c) = 0;
            func_0206b570(2, (s16) * (s8 *) (param_1 + 0x88));
        }
    }
}
