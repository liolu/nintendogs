/* compiler: 1.2/base */
/* func_02119704 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b8b4;
extern u32 data_02147e80;
extern u32 data_02147ebc, data_02147ed0, data_02147ee4, data_02147f00, data_02147f14;
extern u32 data_02147f2c, data_02147f40, data_02147f54, data_02147f70, data_02147f84;
extern u32 data_02147f9c, data_02147fb0, data_02147fc4, data_02147fe0, data_02147ff4;
extern u32 data_0214800c, data_02148020, data_02148034, data_02148050, data_02148064;
extern u32 data_0214807c, data_02148094, data_021480ac, data_021480b0, data_021480c8;
extern u32 data_021480e0, data_021480f8, data_021480fc, data_02148114, data_0214812c;
extern u32 data_02148144, data_02148148, data_02148160, data_02148178, data_02148190, data_02148194;
extern void func_020eba8c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020eb9b4(s32 a, u32 b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f4dd0(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_020f4b10(s32 a);
extern void func_020e5ca4(void);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020d89d0(s32 a);

void func_020f65c0(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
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
    func_020eba8c(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_020eb9b4(unaff_r8, (u32) &data_02147ebc);
            iVar5 = func_020eb9b4(unaff_r8, (u32) &data_02147ed0);
            iVar4 = func_020eb9b4(unaff_r8, (u32) &data_02147ee4);
            iVar3 = func_020eb9b4(unaff_r8, (u32) &data_02147f00);
            iVar2 = func_020eb9b4(unaff_r8, (u32) &data_02147f14);
            break;
        case 0:
            iVar6 = func_020eb9b4(unaff_r8, (u32) &data_02147f2c);
            iVar5 = func_020eb9b4(unaff_r8, (u32) &data_02147f40);
            iVar4 = func_020eb9b4(unaff_r8, (u32) &data_02147f54);
            iVar3 = func_020eb9b4(unaff_r8, (u32) &data_02147f70);
            iVar2 = func_020eb9b4(unaff_r8, (u32) &data_02147f84);
            break;
        case 1:
            iVar6 = func_020eb9b4(unaff_r8, (u32) &data_02147f9c);
            iVar5 = func_020eb9b4(unaff_r8, (u32) &data_02147fb0);
            iVar4 = func_020eb9b4(unaff_r8, (u32) &data_02147fc4);
            iVar3 = func_020eb9b4(unaff_r8, (u32) &data_02147fe0);
            iVar2 = func_020eb9b4(unaff_r8, (u32) &data_02147ff4);
            break;
        case 2:
            iVar6 = func_020eb9b4(unaff_r8, (u32) &data_0214800c);
            iVar5 = func_020eb9b4(unaff_r8, (u32) &data_02148020);
            iVar4 = func_020eb9b4(unaff_r8, (u32) &data_02148034);
            iVar3 = func_020eb9b4(unaff_r8, (u32) &data_02148050);
            iVar2 = func_020eb9b4(unaff_r8, (u32) &data_02148064);
            break;
    }
    func_020eff04(2, iVar6);
    func_020eff38(2, iVar5);
    func_020efd44(2, iVar4);
    func_020efed0(2, iVar3);
    func_020efce8(2, iVar2);
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0xc83c) = 1;
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0xc840) = 1;
    switch (*param_1) {
        case 3:
            func_020d924c(unaff_r8, (u32) &data_0214807c, (u32) &data_02148094, (u32) &data_021480ac, (u32) &data_021480b0);
            break;
        case 0:
            func_020d924c(unaff_r8, (u32) &data_021480c8, (u32) &data_021480e0, (u32) &data_021480f8, (u32) &data_021480fc);
            break;
        case 1:
            func_020d924c(unaff_r8, (u32) &data_02148114, (u32) &data_0214812c, (u32) &data_02148144, (u32) &data_02148148);
            break;
        case 2:
            func_020d924c(unaff_r8, (u32) &data_02148160, (u32) &data_02148178, (u32) &data_02148190, (u32) &data_02148194);
            break;
    }
    func_020f4dd0((s32) param_1 + 8, 2, (u32) &data_02147e80, 1, (s16) 0x11b, 0, 0xf);
    func_020f4b10((s32) (param_1 + 2));
    func_020e5ca4();
    *(s32 *) (*(u8 **) &data_0215b8b4 + 0x11160) = 0;
    func_020ef63c(2, 0, 1);
    func_020ef63c(2, 1, 1);
    func_020d89d0(0);
}
