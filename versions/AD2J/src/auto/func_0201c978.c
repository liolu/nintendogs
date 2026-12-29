/* compiler: 1.2/base */
/* func_02010928 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214a674[];
extern s32 func_0202c720(u8 *p, s32 a, s32 b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_020362b0(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s32 a);
extern void func_0202c4b0(u8 *p);

void func_0201c978(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u8 *p6;
    u32 *pc;
    u32 uVar3;
    s16 st;

    func_0202c4b0(param_1);
    bVar1 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (bVar1) {
        iVar2 = func_0202c720(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7));
        bVar1 = (iVar2 != 0);
    }
    p6 = func_0203e8b8(param_1);
    if (p6 == NULL) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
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
    iVar2 = func_ov002_02192cd8(param_1);
    goto after;
zero:
    iVar2 = 0;
after:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    iVar2 = func_02032064(param_1, 14, 0);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    if (bVar1) {
        goto zero2;
    }
    iVar2 = func_020362b0(param_1, 14);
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
    pc    = *(u32 **) data_0214a674;
    uVar3 = *pc * 0x10dcd + 1;
    *pc   = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 100u) >> 16) == 0) {
        func_02047c30(param_1, 0xe);
    }
}
