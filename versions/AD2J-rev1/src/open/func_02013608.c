/* compiler: 1.2/base */
/* func_02010928 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214b484[];
extern s32 func_02022da8(u8 *p, s32 a, s32 b);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_0202c938(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02022b38(u8 *p);

void func_02013608(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u8 *p6;
    u32 *pc;
    u32 uVar3;
    s16 st;

    func_02022b38(param_1);
    bVar1 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (bVar1) {
        iVar2 = func_02022da8(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7));
        bVar1 = (iVar2 != 0);
    }
    p6 = func_02034f40(param_1);
    if (p6 == NULL) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    st = *(s16 *) (p6 + 0x90);
    if (st == 4) {
        goto c4;
    }
    if (st != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
call:
    iVar2 = func_ov002_02193e98(param_1);
    goto after;
zero:
    iVar2 = 0;
after:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    iVar2 = func_020286ec(param_1, 14, 0);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    if (bVar1) {
        goto zero2;
    }
    iVar2 = func_0202c938(param_1, 14);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
zero2:
    bVar1 = 0;
done:
    if (bVar1) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    pc    = *(u32 **) data_0214b484;
    uVar3 = *pc * 0x10dcd + 1;
    *pc   = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 100u) >> 16) == 0) {
        func_0203e2b8(param_1, 0xe);
    }
}
