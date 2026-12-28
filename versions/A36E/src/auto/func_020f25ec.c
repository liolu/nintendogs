/* compiler: 1.2/base */
/* func_0211607c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_021447ac[];
extern u8 data_021447b8[];
extern u8 data_021447c4[];
extern u8 data_021447dc[];
extern u8 data_021447f0[];
extern u8 data_02144828[];
extern u8 data_021447fc[];
extern u8 data_02144810[];
extern u8 data_02144824[];
extern u8 data_02144768[];
extern u8 data_02144748[];
extern u8 data_02144758[];
extern u8 data_02144704[];
extern u8 data_021446f0[];
extern u8 data_021446fc[];

extern void func_020eb2b4();
extern u32 func_020eb1dc(s32 a, void *b);
extern void func_020ef69c(s32 a, u32 b);
extern void func_020ef6c8(s32 a, u32 b);
extern void func_020ef4f8(s32 a, u32 b);
extern void func_020ef4a4(s32 a, u32 b);
extern void func_020ef670(s32 a, u32 b);
extern void func_020d9c9c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020ee830(s32 a, s32 b);
extern void func_020f2d58(s32 p);
extern void func_020deef0(void);
extern u32 func_020ef46c(s32 a);
extern u32 func_020ef488(s32 a);
extern u32 func_020ef450(s32 a);
extern u32 func_020dea90(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020dede0(u32 a, s32 b);
extern void func_020de9d0(s32 a, u32 b, s32 c);
extern s32 func_01ffdb08(s32 a);
extern u32 func_020280e4(s32 a);
extern u32 func_0202816c(s32 a);
extern void func_020de324(s32 a, u32 b, s32 c, s32 d, u32 e);
extern s32 func_02092848(u32 a);
extern void func_020f44f0(void *p, s32 a, void *b, s32 c, s32 d, s32 e, s32 f);
extern void func_020f4248(void *p);
extern void func_020e581c(s32 a);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020f2538(s32 p);
extern void func_020f3d04(void *p);
extern void func_020e5cc8(void);
extern void func_020e47fc(void);
extern void func_020f3c58(void *p, s32 a);

void func_020f25ec(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s16 *psVar9;
    s32 iVar5;
    s32 iVar2;
    s32 iVar3;
    u32 iVar4;
    s32 iVar6;
    u16 *puVar8;
    s16 sVar1;

    psVar9 = (s16 *) ((u8 *) param_1 + 0xadc);
    func_020eb2b4(0x1b, psVar9, param_3, param_4);
    if (*(s32 *) (data_02154940 + 0xa8) == 3) {
        func_020eb2b4(0x1a);
    }
    iVar2 = func_020eb1dc(0x1b, data_021447ac);
    iVar3 = func_020eb1dc(0x1b, data_021447b8);
    iVar4 = func_020eb1dc(0x1b, data_021447c4);
    iVar5 = func_020eb1dc(0x1b, data_021447dc);
    iVar6 = func_020eb1dc(0x1b, data_021447f0);
    func_020ef69c(2, iVar2);
    func_020ef6c8(2, iVar3);
    func_020ef4f8(2, iVar4);
    func_020ef4a4(2, iVar5);
    func_020ef670(2, iVar6);
    if (*(s32 *) (data_02154940 + 0xbc) == 0x22) {
        *(s32 *) (data_02154940 + 0xb65c) = 5;
        *(s32 *) (data_02154940 + 0xb660) = 1;
    } else {
        *(s32 *) (data_02154940 + 0xb65c) = 1;
        *(s32 *) (data_02154940 + 0xb660) = 1;
    }
    func_020d9c9c(0x1b, data_021447fc, data_02144810, data_02144824, data_02144828);
    func_020ee830(2, 2);
    {
        s32 k;
        u32 *puVar7;

        k             = 0;
        param_1[0]    = 0;
        param_1[0xbd] = 0;
        param_1[0xc0] = 0;
        puVar7        = param_1 + 3;
        do {
            k       = k + 1;
            *puVar7 = 0;
            puVar7  = puVar7 + 1;
        } while (k < 3);
    }
    *(u32 *) ((u8 *) psVar9 + 4)      = 0;
    psVar9[0]                         = 2;
    *(s32 *) (data_02154940 + 0x3e54) = 1;
    param_1[0xc1]                     = 1;
    func_020f2d58((s32) param_1);
    func_020deef0();
    {
        s32 k;
        u32 e2;
        u32 e3;

        e2    = func_020ef46c(2);
        e3    = func_020ef488(2);
        iVar4 = func_020ef450(2);
        k     = 0;
        do {
            iVar6 = func_020dea90(0, e2, e3, k + 0x17, *(s32 *) (data_02154940 + 0x3668));
            func_020dede0(iVar6, 0);
            func_020de9d0(0, iVar6, 0xe);
            k = k + 1;
        } while (k < 3);
    }
    iVar2 = 0;
    do {
        iVar3 = func_01ffdb08((s16) iVar2);
        if (iVar3 != 0) {
            puVar8 = (u16 *) func_020280e4(iVar3);
            if (puVar8 != 0) {
                iVar3 = func_0202816c(iVar3);
                if (*(s32 *) (iVar3 + 0x640) == 0xffff && *(s32 *) (iVar3 + 0x644) == 0xffff) {
                    func_020de324(0, iVar4, iVar2 + 0x17, iVar2 + 3, (u32) puVar8);
                } else {
                    iVar3 = func_02092848(iVar3);
                    if (iVar3 != 0) {
                        func_020de324(0, iVar4, iVar2 + 0x17, iVar2, (u32) puVar8);
                    } else {
                        func_020de324(0, iVar4, iVar2 + 0x17, iVar2 + 6, (u32) puVar8);
                    }
                }
            }
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    func_020f44f0(param_1 + 0x8d, 2, data_02144768, 3, 0x132, 0x98, 0x10);
    func_020f44f0(param_1 + 0x95, 2, data_02144748, 4, -50, 0x98, 0x10);
    func_020f44f0(param_1 + 0x9d, 2, data_02144758, 5, 0x132, 0x4b, 0x10);
    func_020f44f0(param_1 + 0xa5, 2, data_02144704, 0xf, -45, 0x12, 0x10);
    func_020f44f0(param_1 + 0xad, 2, data_021446f0, 0x11, -45, 0x39, 0x10);
    func_020f44f0(param_1 + 0xb5, 2, data_021446fc, 9, -26, 0x59, 0x10);
    *(u16 *) (param_1 + 0xa9) = 0;
    *(u16 *) (param_1 + 0xb1) = 0;
    func_020e581c(0);
    *(u16 *) (param_1 + 0xb9) = 0;
    func_020f4248(param_1 + 0x8d);
    func_020f4248(param_1 + 0x95);
    func_020f4248(param_1 + 0x9d);
    func_020f4248(param_1 + 0xa5);
    func_020f4248(param_1 + 0xad);
    func_020f4248(param_1 + 0xb5);
    func_020eee24(2, 9, 1);
    func_020eee24(2, 10, 0);
    func_020f2538((s32) param_1);
    {
        s32 k;
        s32 bVar11;
        u32 *piVar10;

        k       = 0;
        piVar10 = param_1 + 0x60;
        do {
            bVar11 = 0;
            iVar3  = func_01ffdb08((s16) k);
            if (iVar3 != 0) {
                iVar3 = func_0202816c(iVar3);
                if (*(u16 *) (iVar3 + 0x78) != 0) {
                    iVar4 = func_02092848(iVar3);
                    if (iVar4 != 0) {
                        bVar11 = 1;
                    } else if (*(s32 *) (iVar3 + 0x640) != 0xffff || *(s32 *) (iVar3 + 0x644) != 0xffff) {
                        bVar11 = 1;
                    }
                }
            }
            if (bVar11) {
                func_020eee24(2, (u16) (k + 0x1a), 0);
            } else {
                func_020f3d04(piVar10);
                func_020eee24(2, (u16) (k + 0x17), 0);
            }
            k       = k + 1;
            piVar10 = piVar10 + 0xf;
        } while (k < 3);
    }
    func_020e5cc8();
    func_020e47fc();
    if (*(s32 *) (data_02154940 + 0xa8) != 0) {
        return;
    }
    sVar1 = psVar9[0];
    switch (sVar1) {
        case 0:
            func_020f3c58(param_1 + 6, 0);
            *(s32 *) (data_02154940 + 0x3e58) = 1;
            func_020eee24(2, 0x11, 0);
            func_020f3c58(param_1 + 0x15, 0);
            return;
        case 1:
            func_020f3c58(param_1 + 6, 1);
            *(s32 *) (data_02154940 + 0x3e58) = 1;
            func_020eee24(2, 0x11, 0);
            func_020f3c58(param_1 + 0x15, 0);
            return;
        case 2:
            func_020f3c58(param_1 + 6, 1);
            *(s32 *) (data_02154940 + 0x3e58) = 0;
            func_020eee24(2, 0x11, 1);
            func_020f3c58(param_1 + 0x15, 1);
            return;
    }
    return;
}
