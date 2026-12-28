/* compiler: 1.2/base */
/* func_02119704 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0214a278;

extern u32 data_0214a2b4, data_0214a2c8, data_0214a2dc, data_0214a2f8, data_0214a30c;
extern u32 data_0214a324, data_0214a338, data_0214a34c, data_0214a368, data_0214a37c;
extern u32 data_0214a394, data_0214a3a8, data_0214a3bc, data_0214a3d8, data_0214a3ec;
extern u32 data_0214a404, data_0214a418, data_0214a42c, data_0214a448, data_0214a45c;
extern u32 data_0214a474, data_0214a48c, data_0214a4a4, data_0214a4a8, data_0214a4c0;
extern u32 data_0214a4d8, data_0214a4f0, data_0214a4f4, data_0214a50c, data_0214a524;
extern u32 data_0214a53c, data_0214a540, data_0214a558, data_0214a570, data_0214a588, data_0214a58c;
extern void func_02118b9c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_02118ac4(s32 a, u32 b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_02106e40(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02121d60(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_02121aa0(s32 a);
extern void func_02113410(void);
extern void func_0211c5fc(s32 a, s32 b, s32 c);
extern void func_021065e0(s32 a);

void func_02123550(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    s32 unaff_r8;
    s32 iVar6;
    s32 iVar5;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;

    param_1[10] = 0;
    param_1[1]  = 0;
    *param_1    = 4;
    *param_1    = 3;
    switch (*param_1) {
        case 2:
            unaff_r8 = 0x46;
            break;
        case 1:
            unaff_r8 = 0x45;
            break;
        case 0:
            unaff_r8 = 0x44;
            break;
        case 3:
            unaff_r8 = 0x47;
            break;
    }
    func_02118b9c(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_02118ac4(unaff_r8, (u32) &data_0214a2b4);
            iVar5 = func_02118ac4(unaff_r8, (u32) &data_0214a2c8);
            iVar4 = func_02118ac4(unaff_r8, (u32) &data_0214a2dc);
            iVar3 = func_02118ac4(unaff_r8, (u32) &data_0214a2f8);
            iVar2 = func_02118ac4(unaff_r8, (u32) &data_0214a30c);
            break;
        case 0:
            iVar6 = func_02118ac4(unaff_r8, (u32) &data_0214a324);
            iVar5 = func_02118ac4(unaff_r8, (u32) &data_0214a338);
            iVar4 = func_02118ac4(unaff_r8, (u32) &data_0214a34c);
            iVar3 = func_02118ac4(unaff_r8, (u32) &data_0214a368);
            iVar2 = func_02118ac4(unaff_r8, (u32) &data_0214a37c);
            break;
        case 1:
            iVar6 = func_02118ac4(unaff_r8, (u32) &data_0214a394);
            iVar5 = func_02118ac4(unaff_r8, (u32) &data_0214a3a8);
            iVar4 = func_02118ac4(unaff_r8, (u32) &data_0214a3bc);
            iVar3 = func_02118ac4(unaff_r8, (u32) &data_0214a3d8);
            iVar2 = func_02118ac4(unaff_r8, (u32) &data_0214a3ec);
            break;
        case 2:
            iVar6 = func_02118ac4(unaff_r8, (u32) &data_0214a404);
            iVar5 = func_02118ac4(unaff_r8, (u32) &data_0214a418);
            iVar4 = func_02118ac4(unaff_r8, (u32) &data_0214a42c);
            iVar3 = func_02118ac4(unaff_r8, (u32) &data_0214a448);
            iVar2 = func_02118ac4(unaff_r8, (u32) &data_0214a45c);
            break;
    }
    func_0211cef4(2, iVar6);
    func_0211cf28(2, iVar5);
    func_0211cd34(2, iVar4);
    func_0211cec0(2, iVar3);
    func_0211ccd8(2, iVar2);
    *(s32 *) (*(u8 **) &data_02159f08 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02159f08 + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_02106e40(unaff_r8, (u32) &data_0214a474, (u32) &data_0214a48c, (u32) &data_0214a4a4, (u32) &data_0214a4a8);
            break;
        case 0:
            func_02106e40(unaff_r8, (u32) &data_0214a4c0, (u32) &data_0214a4d8, (u32) &data_0214a4f0, (u32) &data_0214a4f4);
            break;
        case 1:
            func_02106e40(unaff_r8, (u32) &data_0214a50c, (u32) &data_0214a524, (u32) &data_0214a53c, (u32) &data_0214a540);
            break;
        case 2:
            func_02106e40(unaff_r8, (u32) &data_0214a558, (u32) &data_0214a570, (u32) &data_0214a588, (u32) &data_0214a58c);
            break;
    }
    func_02121d60((s32) param_1 + 8, 2, (u32) &data_0214a278, 1, (s16) 0x11b, 0, 0xf);
    func_02121aa0((s32) (param_1 + 2));
    func_02113410();
    *(s32 *) (*(u8 **) &data_02159f08 + 0x1115c) = 0;
    func_0211c5fc(2, 0, 1);
    func_0211c5fc(2, 1, 1);
    func_021065e0(0);
}
