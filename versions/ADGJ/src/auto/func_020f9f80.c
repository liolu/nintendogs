/* compiler: 1.2/base */
/* func_02119704 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02143480;
extern u32 data_02143274;
extern u32 data_021432b0, data_021432c4, data_021432d8, data_021432f4, data_02143308;
extern u32 data_02143320, data_02143334, data_02143348, data_02143364, data_02143378;
extern u32 data_02143390, data_021433a4, data_021433b8, data_021433d4, data_021433e8;
extern u32 data_021554e8, data_02143434, data_02143400, data_02143418, data_02143430;
extern u32 data_02143464, data_0214347c, data_021434cc, data_0214344c, data_021434b0;
extern u32 data_021434c8, data_02143494, data_02143498, data_021434b0, data_02143258;
extern u32 data_02143270, data_02143274, data_0214328c, data_021432a4, data_021432bc, data_021432c0;
extern void func_020ef708(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020ef630(s32 a, u32 b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f8794(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_020f84d4(s32 a);
extern void func_020ea17c(void);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020ddee8(s32 a);

void func_020f9f80(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    s32 unaff_r8;
    s32 iVar6;
    s32 iVar5;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;

    param_1[10] = 0;
    param_1[1]  = 0;
    *param_1    = 4;
    *param_1    = 2;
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
    func_020ef708(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_020ef630(unaff_r8, (u32) &data_021432b0);
            iVar5 = func_020ef630(unaff_r8, (u32) &data_021432c4);
            iVar4 = func_020ef630(unaff_r8, (u32) &data_021432d8);
            iVar3 = func_020ef630(unaff_r8, (u32) &data_021432f4);
            iVar2 = func_020ef630(unaff_r8, (u32) &data_02143308);
            break;
        case 0:
            iVar6 = func_020ef630(unaff_r8, (u32) &data_02143320);
            iVar5 = func_020ef630(unaff_r8, (u32) &data_02143334);
            iVar4 = func_020ef630(unaff_r8, (u32) &data_02143348);
            iVar3 = func_020ef630(unaff_r8, (u32) &data_02143364);
            iVar2 = func_020ef630(unaff_r8, (u32) &data_02143378);
            break;
        case 1:
            iVar6 = func_020ef630(unaff_r8, (u32) &data_02143390);
            iVar5 = func_020ef630(unaff_r8, (u32) &data_021433a4);
            iVar4 = func_020ef630(unaff_r8, (u32) &data_021433b8);
            iVar3 = func_020ef630(unaff_r8, (u32) &data_021433d4);
            iVar2 = func_020ef630(unaff_r8, (u32) &data_021433e8);
            break;
        case 2:
            iVar6 = func_020ef630(unaff_r8, (u32) &data_021554e8);
            iVar5 = func_020ef630(unaff_r8, (u32) &data_02143434);
            iVar4 = func_020ef630(unaff_r8, (u32) &data_02143400);
            iVar3 = func_020ef630(unaff_r8, (u32) &data_02143418);
            iVar2 = func_020ef630(unaff_r8, (u32) &data_02143430);
            break;
    }
    func_020f3964(2, iVar6);
    func_020f3998(2, iVar5);
    func_020f37a8(2, iVar4);
    func_020f3930(2, iVar3);
    func_020f374c(2, iVar2);
    *(s32 *) (*(u8 **) &data_02143480 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02143480 + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_020de60c(unaff_r8, (u32) &data_02143464, (u32) &data_0214347c, (u32) &data_021434cc, (u32) &data_0214344c);
            break;
        case 0:
            func_020de60c(unaff_r8, (u32) &data_021434b0, (u32) &data_021434c8, (u32) &data_02143494, (u32) &data_02143498);
            break;
        case 1:
            func_020de60c(unaff_r8, (u32) &data_021434b0, (u32) &data_02143258, (u32) &data_02143270, (u32) &data_02143274);
            break;
        case 2:
            func_020de60c(unaff_r8, (u32) &data_0214328c, (u32) &data_021432a4, (u32) &data_021432bc, (u32) &data_021432c0);
            break;
    }
    func_020f8794((s32) param_1 + 8, 2, (u32) &data_02143274, 1, (s16) 0x11b, 0, 0xf);
    func_020f84d4((s32) (param_1 + 2));
    func_020ea17c();
    *(s32 *) (*(u8 **) &data_02143480 + 0x1115c) = 0;
    func_020f309c(2, 0, 1);
    func_020f309c(2, 1, 1);
    func_020ddee8(0);
}
