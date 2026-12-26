/* compiler: 1.2/base */
/* func_02119704 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159e70;
extern u32 data_021471c0;
extern u32 data_021471fc, data_02147210, data_02147224, data_02147240, data_02147254;
extern u32 data_0214726c, data_02147280, data_02147294, data_021472b0, data_021472c4;
extern u32 data_021472dc, data_021472f0, data_02147304, data_02147320, data_02147334;
extern u32 data_0214734c, data_02147360, data_02147374, data_02147390, data_021473a4;
extern u32 data_021473bc, data_021473d4, data_021473ec, data_021473f0, data_02147408;
extern u32 data_02147420, data_02147438, data_0214743c, data_02147454, data_0214746c;
extern u32 data_02147484, data_02147488, data_021474a0, data_021474b8, data_021474d0, data_021474d4;
extern void func_020e7f9c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020e7ec4(s32 a, u32 b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020d6240(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f1160(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_020f0ea0(s32 a);
extern void func_020e2810(void);
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_020d59e0(s32 a);

void func_020f2950(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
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
    func_020e7f9c(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_020e7ec4(unaff_r8, (u32) &data_021471fc);
            iVar5 = func_020e7ec4(unaff_r8, (u32) &data_02147210);
            iVar4 = func_020e7ec4(unaff_r8, (u32) &data_02147224);
            iVar3 = func_020e7ec4(unaff_r8, (u32) &data_02147240);
            iVar2 = func_020e7ec4(unaff_r8, (u32) &data_02147254);
            break;
        case 0:
            iVar6 = func_020e7ec4(unaff_r8, (u32) &data_0214726c);
            iVar5 = func_020e7ec4(unaff_r8, (u32) &data_02147280);
            iVar4 = func_020e7ec4(unaff_r8, (u32) &data_02147294);
            iVar3 = func_020e7ec4(unaff_r8, (u32) &data_021472b0);
            iVar2 = func_020e7ec4(unaff_r8, (u32) &data_021472c4);
            break;
        case 1:
            iVar6 = func_020e7ec4(unaff_r8, (u32) &data_021472dc);
            iVar5 = func_020e7ec4(unaff_r8, (u32) &data_021472f0);
            iVar4 = func_020e7ec4(unaff_r8, (u32) &data_02147304);
            iVar3 = func_020e7ec4(unaff_r8, (u32) &data_02147320);
            iVar2 = func_020e7ec4(unaff_r8, (u32) &data_02147334);
            break;
        case 2:
            iVar6 = func_020e7ec4(unaff_r8, (u32) &data_0214734c);
            iVar5 = func_020e7ec4(unaff_r8, (u32) &data_02147360);
            iVar4 = func_020e7ec4(unaff_r8, (u32) &data_02147374);
            iVar3 = func_020e7ec4(unaff_r8, (u32) &data_02147390);
            iVar2 = func_020e7ec4(unaff_r8, (u32) &data_021473a4);
            break;
    }
    func_020ec2f4(2, iVar6);
    func_020ec328(2, iVar5);
    func_020ec134(2, iVar4);
    func_020ec2c0(2, iVar3);
    func_020ec0d8(2, iVar2);
    *(s32 *) (*(u8 **) &data_02159e70 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02159e70 + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_020d6240(unaff_r8, (u32) &data_021473bc, (u32) &data_021473d4, (u32) &data_021473ec, (u32) &data_021473f0);
            break;
        case 0:
            func_020d6240(unaff_r8, (u32) &data_02147408, (u32) &data_02147420, (u32) &data_02147438, (u32) &data_0214743c);
            break;
        case 1:
            func_020d6240(unaff_r8, (u32) &data_02147454, (u32) &data_0214746c, (u32) &data_02147484, (u32) &data_02147488);
            break;
        case 2:
            func_020d6240(unaff_r8, (u32) &data_021474a0, (u32) &data_021474b8, (u32) &data_021474d0, (u32) &data_021474d4);
            break;
    }
    func_020f1160((s32) param_1 + 8, 2, (u32) &data_021471c0, 1, (s16) 0x11b, 0, 0xf);
    func_020f0ea0((s32) (param_1 + 2));
    func_020e2810();
    *(s32 *) (*(u8 **) &data_02159e70 + 0x1115c) = 0;
    func_020eb9fc(2, 0, 1);
    func_020eb9fc(2, 1, 1);
    func_020d59e0(0);
}
