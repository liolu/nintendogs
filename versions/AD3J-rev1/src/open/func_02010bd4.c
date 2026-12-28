/* compiler: 1.2/base */
/* func_02010c28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern s32 func_02022da8(int p, s16 a, u8 b);
extern int func_02034f40(int p);
extern void func_0203e280(int p, int a, int b);
extern int func_ov002_02193e98(int p);
extern int func_020286ec(int p, int a, int b);
extern int func_0202c938(int p, int a);
extern void func_0203e2b8(int p, int a);
extern void func_02022b38(int p);

void func_02010bd4(int param_1) {
    s32 r4;
    s32 r6;
    s32 iVar2;
    s32 bVar1;
    u32 uVar3;

    func_02022b38(param_1);
    r4 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (r4 != 0) {
        r4 = (func_02022da8(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7)) != 0);
    }
    r6 = func_02034f40(param_1);
    if (r6 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (r6 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (r6 + 0x90) != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 1;
        }
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 8;
        }
    }
call:
    iVar2 = func_ov002_02193e98(param_1);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    if (func_020286ec(param_1, 3, 0) != 0) {
        bVar1 = 1;
        goto done;
    }
    if (r4 == 0) {
        if (func_0202c938(param_1, 3) != 0) {
            bVar1 = 1;
            goto done;
        }
    }
    bVar1 = 0;
done:
    if (bVar1 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    uVar3                            = *(u32 *) *(u32 *) &data_0214b484 * 0x10dcd + 1;
    *(u32 *) *(u32 *) &data_0214b484 = uVar3;
    if ((u16) ((((u32) (u16) uVar3) * 100) >> 16) == 0) {
        func_0203e2b8(param_1, 138);
    }
}
