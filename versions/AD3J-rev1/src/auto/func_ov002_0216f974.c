/* compiler: 1.2/base */
/* func_ov003_02173d8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020350a8(u8 *p, s32 a);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_0202de70(u8 *p);
extern void func_020a1788(s32 a);
extern void func_020a150c(s32 a, s32 b);
extern void func_02028f90(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 v);
extern s32 func_02039764(u8 *p);
extern u8 *func_02106344(void);
extern void func_02105dbc(s32 a, s32 b);

void func_ov002_0216f974(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u8 *q;

    iVar2 = func_020350a8(param_1, 1);
    if (iVar2 != 0) {
        func_0203e280(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        goto zero;
    }
    iVar2 = func_0202de70(param_1);
    if (iVar2 != 0) {
        func_020a1788(3);
    }
    func_020a150c((s16) * (s8 *) (param_1 + 0x88), *(s16 *) (param_1 + 0xf6));
    func_02028f90(param_1, 0x57, 1);
    func_0203e2b8(param_1, 0xd);
    bVar1 = 1;
    goto join;
zero:
    bVar1 = 0;
join:
    if (bVar1 != 0) {
        iVar2 = func_02039764(param_1);
        if (iVar2 != 0) {
            q                   = func_02106344();
            q                   = (u8 *) ((u32) q + 136);
            *(u32 *) (q + 0x6c) = 0;
            func_02105dbc(2, (s16) * (s8 *) (param_1 + 0x88));
        }
    }
}
