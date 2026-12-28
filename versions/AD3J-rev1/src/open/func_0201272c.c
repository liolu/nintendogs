/* compiler: 1.2/base */
/* func_02012748 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_0214b484;
extern s32 *data_02154c9c;
extern u32 data_02136de0[];
extern u32 data_02136dec[];
extern void func_02022b38(u8 *p);
extern s32 func_02027f40(u8 *p, s32 b);
extern s32 func_020352c0(u8 *p, s32 b);
extern void func_02084980(s32 a, s32 b, u8 *c);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_02022da8(u8 *p, s32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_0202c938(u8 *p, s32 b);
extern void func_0203e2b8(u8 *p, s32 a);

void func_0201272c(u8 *p) {
    s16 sVar1;
    s32 bVar2;
    s32 iVar3;
    s32 iVar4;
    s32 r4;
    u32 uVar6;

    func_02022b38(p);
    iVar3 = func_02027f40(p, 7);
    r4    = iVar3 >> 9;
    if (r4 >= 5) {
        goto LAB_tail;
    }
    sVar1 = *(s16 *) (p + 0x160);
    switch (sVar1) {
        case 12:
        case 60:
        case 95:
            goto LC;
        case 13:
        case 61:
        case 94:
            goto LB;
        default:
            goto LAB_tail;
    }
LB:
    iVar4 = func_020352c0(p, 1);
    if (iVar4 != 0) {
        goto BODY_B;
    }
    if (func_020352c0(p, 13) == 0) {
        goto LAB_tail;
    }
BODY_B: {
    u32 uVar6;
    s32 iVar5;
    uVar6                  = (u32) (*(u32 *) data_0214b484 * 0x10dcd + 1);
    *(u32 *) data_0214b484 = uVar6;
    if ((s32) ((u16) (((u32) (u16) uVar6 * 100u) >> 16)) < 100 - r4 * 15) {
        iVar5 = data_02154c9c != 0 ? *data_02154c9c : 0;
        func_02084980(iVar5, 50, (u8 *) data_02136de0[*(s8 *) (p + 0x88)]);
    }
};
    goto LAB_tail;
LC:
    iVar4 = func_020352c0(p, 1);
    if (iVar4 != 0) {
        goto BODY_C;
    }
    if (func_020352c0(p, 13) == 0) {
        goto LAB_tail;
    }
BODY_C: {
    u32 uVar6;
    s32 iVar5;
    uVar6                  = (u32) (*(u32 *) data_0214b484 * 0x10dcd + 1);
    *(u32 *) data_0214b484 = uVar6;
    if ((s32) ((u16) (((u32) (u16) uVar6 * 100u) >> 16)) < 100 - r4 * 15) {
        iVar5 = data_02154c9c != 0 ? *data_02154c9c : 0;
        func_02084980(iVar5, 50, (u8 *) data_02136dec[*(s8 *) (p + 0x88)]);
    }
};
LAB_tail:
    bVar2 = *(u8 *) (p + 0xc6) != 0;
    if (bVar2) {
        bVar2 = func_02022da8(p, *(s16 *) (p + 0xf2), *(u8 *) (p + 0xc7)) != 0;
    }
    iVar3 = func_02034f40(p);
    if (iVar3 == 0) {
        goto ZERO3;
    }
    {
        func_0203e280(p, 2, 1);
        switch (*(s16 *) (iVar3 + 0x90)) {
            case 4:
                if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                    *(s32 *) (p + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                    *(s32 *) (p + 0x188) = 8;
                }
                break;
        }
        iVar3 = func_ov002_02193e98(p);
    }
    goto AFTER3;
ZERO3:
    iVar3 = 0;
AFTER3:
    if (iVar3 != 0) {
        bVar2 = 1;
        goto RET;
    }
    if (func_020286ec(p, 0, 0) != 0) {
        bVar2 = 1;
        goto RET;
    }
    if (!bVar2) {
        if (func_0202c938(p, 0) != 0) {
            bVar2 = 1;
            goto RET;
        }
    }
    bVar2 = 0;
RET:
    if (bVar2 != 0) {
        return;
    }
    if (*(u16 *) (p + 0x10a) <= 100) {
        return;
    }
    uVar6                  = (u32) (*(u32 *) data_0214b484 * 0x10dcd + 1);
    *(u32 *) data_0214b484 = uVar6;
    if ((u16) (((u32) (u16) uVar6 * 100u) >> 16) == 0) {
        func_0203e2b8(p, 0x6a);
    }
}
