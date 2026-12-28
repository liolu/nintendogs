/* compiler: 1.2/base */
/* func_020e15e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_021475ec;

extern u32 data_02147628, data_0214763c, data_02147650, data_0214766c, data_02147680;
extern u32 data_02147698, data_021476ac, data_021476c0, data_021476dc, data_021476f0;
extern u32 data_02147708, data_0214771c, data_02147730, data_0214774c, data_02147760;
extern u32 data_02147778, data_0214778c, data_021477a0, data_021477bc, data_021477d0;
extern u32 data_021477e8, data_02147800, data_02147818, data_0214781c, data_02147834;
extern u32 data_0214784c, data_02147864, data_02147868, data_02147880, data_02147898;
extern u32 data_021478b0, data_021478b4, data_021478cc, data_021478e4, data_021478fc, data_02147900;
extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, u32 b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed458(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02108378(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_021080b8(s32 a);
extern void func_020f9a28(void);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_020ecbf8(s32 a);

void func_02109b68(s32 *param_1) {
    s32 unaff_r8;
    s32 iVar6;
    s32 iVar5;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;

    param_1[10] = 0;
    param_1[1]  = 0;
    *param_1    = 4;
    *param_1    = 0;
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
    func_020ff1b4(unaff_r8);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_020ff0dc(unaff_r8, (u32) &data_02147628);
            iVar5 = func_020ff0dc(unaff_r8, (u32) &data_0214763c);
            iVar4 = func_020ff0dc(unaff_r8, (u32) &data_02147650);
            iVar3 = func_020ff0dc(unaff_r8, (u32) &data_0214766c);
            iVar2 = func_020ff0dc(unaff_r8, (u32) &data_02147680);
            break;
        case 0:
            iVar6 = func_020ff0dc(unaff_r8, (u32) &data_02147698);
            iVar5 = func_020ff0dc(unaff_r8, (u32) &data_021476ac);
            iVar4 = func_020ff0dc(unaff_r8, (u32) &data_021476c0);
            iVar3 = func_020ff0dc(unaff_r8, (u32) &data_021476dc);
            iVar2 = func_020ff0dc(unaff_r8, (u32) &data_021476f0);
            break;
        case 1:
            iVar6 = func_020ff0dc(unaff_r8, (u32) &data_02147708);
            iVar5 = func_020ff0dc(unaff_r8, (u32) &data_0214771c);
            iVar4 = func_020ff0dc(unaff_r8, (u32) &data_02147730);
            iVar3 = func_020ff0dc(unaff_r8, (u32) &data_0214774c);
            iVar2 = func_020ff0dc(unaff_r8, (u32) &data_02147760);
            break;
        case 2:
            iVar6 = func_020ff0dc(unaff_r8, (u32) &data_02147778);
            iVar5 = func_020ff0dc(unaff_r8, (u32) &data_0214778c);
            iVar4 = func_020ff0dc(unaff_r8, (u32) &data_021477a0);
            iVar3 = func_020ff0dc(unaff_r8, (u32) &data_021477bc);
            iVar2 = func_020ff0dc(unaff_r8, (u32) &data_021477d0);
            break;
    }
    func_0210350c(2, iVar6);
    func_02103540(2, iVar5);
    func_0210334c(2, iVar4);
    func_021034d8(2, iVar3);
    func_021032f0(2, iVar2);
    *(s32 *) (*(u8 **) &data_02159eb4 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02159eb4 + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_020ed458(unaff_r8, (u32) &data_021477e8, (u32) &data_02147800, (u32) &data_02147818, (u32) &data_0214781c);
            break;
        case 0:
            func_020ed458(unaff_r8, (u32) &data_02147834, (u32) &data_0214784c, (u32) &data_02147864, (u32) &data_02147868);
            break;
        case 1:
            func_020ed458(unaff_r8, (u32) &data_02147880, (u32) &data_02147898, (u32) &data_021478b0, (u32) &data_021478b4);
            break;
        case 2:
            func_020ed458(unaff_r8, (u32) &data_021478cc, (u32) &data_021478e4, (u32) &data_021478fc, (u32) &data_02147900);
            break;
    }
    func_02108378((s32) param_1 + 8, 2, (u32) &data_021475ec, 1, (s16) 0x11b, 0, 0xf);
    func_021080b8((s32) (param_1 + 2));
    func_020f9a28();
    *(s32 *) (*(u8 **) &data_02159eb4 + 0x1115c) = 0;
    func_02102c14(2, 0, 1);
    func_02102c14(2, 1, 1);
    func_020ecbf8(0);
}
