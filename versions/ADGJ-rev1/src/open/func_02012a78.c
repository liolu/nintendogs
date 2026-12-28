/* compiler: 1.2/base */
/* func_02012a90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214b484[];
extern u8 data_02154c9c[];
extern u8 data_02136de0[];
extern u8 data_02136dec[];
extern void func_02022b38(u8 *p);
extern s32 func_02027f40(u8 *p, s32 a);
extern s32 func_020352c0(u8 *p, s32 a);
extern void func_02084980(s32 a, s32 b, void *c);
extern s32 func_02022da8(u8 *p, s32 a, s32 b);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_0202c938(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, s32 a);

void func_02012a78(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 bVar2;
    s32 sVar1;
    u32 *piVar5;
    u32 uVar6;
    u32 *pc;
    u8 *p6;
    s32 thr;

    func_02022b38(param_1);
    iVar3 = func_02027f40(param_1, 7) >> 9;
    if (iVar3 >= 5) {
        goto after;
    }
    sVar1 = *(s16 *) (param_1 + 0x160);
    if (sVar1 > 61) {
        goto g94;
    }
    if (sVar1 >= 61) {
        goto act;
    }
    if (sVar1 > 13) {
        goto g60;
    }
    if (sVar1 < 12) {
        goto after;
    }
    if (sVar1 == 12) {
        goto act2;
    }
    if (sVar1 != 13) {
        goto after;
    }
    goto act;
g60:
    if (sVar1 != 60) {
        goto after;
    }
    goto act2;
g94:
    if (sVar1 > 94) {
        goto g95;
    }
    if (sVar1 != 94) {
        goto after;
    }
    goto act;
g95:
    if (sVar1 != 95) {
        goto after;
    }
    goto act2;
act:
    iVar4 = func_020352c0(param_1, 1);
    if (iVar4 == 0) {
        iVar4 = func_020352c0(param_1, 13);
        if (iVar4 == 0) {
            goto after;
        }
    }
    thr                    = iVar3 * 15;
    pc                     = (u32 *) data_0214b484;
    uVar6                  = *(u32 *) (*(u8 **) pc) * 0x10dcd + 1;
    *(u32 *) (*(u8 **) pc) = uVar6;
    if ((u16) (((u32) (u16) uVar6 * 100u) >> 16) < 100 - thr) {
        piVar5 = *(u32 **) data_02154c9c;
        iVar4  = (piVar5 != 0) ? *(s32 *) piVar5 : 0;
        func_02084980(iVar4, 50, (void *) *(u32 *) (data_02136de0 + *(s8 *) (param_1 + 0x88) * 4));
    }
    goto after;
act2:
    iVar4 = func_020352c0(param_1, 1);
    if (iVar4 == 0) {
        iVar4 = func_020352c0(param_1, 13);
        if (iVar4 == 0) {
            goto after;
        }
    }
    thr                    = iVar3 * 15;
    pc                     = (u32 *) data_0214b484;
    uVar6                  = *(u32 *) (*(u8 **) pc) * 0x10dcd + 1;
    *(u32 *) (*(u8 **) pc) = uVar6;
    if ((u16) (((u32) (u16) uVar6 * 100u) >> 16) < 100 - thr) {
        piVar5 = *(u32 **) data_02154c9c;
        iVar4  = (piVar5 != 0) ? *(s32 *) piVar5 : 0;
        func_02084980(iVar4, 50, (void *) *(u32 *) (data_02136dec + *(s8 *) (param_1 + 0x88) * 4));
    }
after:
    bVar2 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (bVar2 != 0) {
        iVar4 = func_02022da8(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7));
        bVar2 = (iVar4 != 0);
    }
    p6 = func_02034f40(param_1);
    if (p6 == NULL) {
        goto nul;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (p6 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (p6 + 0x90) != 7) {
        goto dflt;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 1;
    }
    goto dflt;
c7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(u32 *) (param_1 + 0x188) = 8;
    }
dflt:
    iVar4 = func_ov002_02193e98(param_1);
    goto join;
nul:
    iVar4 = 0;
join:
    if (iVar4 != 0) {
        bVar2 = 1;
        goto chk;
    }
    iVar4 = func_020286ec(param_1, 0, 0);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto chk;
    }
    if (bVar2 != 0) {
        goto zero;
    }
    if (func_0202c938(param_1, 0) != 0) {
        bVar2 = 1;
        goto chk;
    }
zero:
    bVar2 = 0;
chk:
    if (bVar2 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    pc                     = (u32 *) data_0214b484;
    uVar6                  = *(u32 *) (*(u8 **) pc) * 0x10dcd + 1;
    *(u32 *) (*(u8 **) pc) = uVar6;
    if ((u16) ((u32) (u16) uVar6 * 100u >> 16) == 0) {
        func_0203e2b8(param_1, 0x69);
    }
}
