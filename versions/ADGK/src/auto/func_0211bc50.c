/* compiler: 1.2/base */
/* func_020b12e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0214de18;

extern u32 data_0214de54, data_0214de68, data_0214de7c, data_0214de98, data_0214deac;
extern u32 data_0214dec4, data_0214ded8, data_0214deec, data_0214df08, data_0214df1c;
extern u32 data_0214df34, data_0214df48, data_0214df5c, data_0214df78, data_0214df8c;
extern u32 data_0214dfa4, data_0214dfb8, data_0214dfcc, data_0214dfe8, data_0214dffc;
extern u32 data_0214e014, data_0214e02c, data_0214e044, data_0214e048, data_0214e060;
extern u32 data_0214e078, data_0214e090, data_0214e094, data_0214e0ac, data_0214e0c4;
extern u32 data_0214e0dc, data_0214e0e0, data_0214e0f8, data_0214e110, data_0214e128, data_0214e12c;
extern void func_02111298(s32 a, s32 b, s32 c, s32 d);
extern s32 func_021111c0(s32 a, u32 b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0211a460(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_0211a1a0(s32 a);
extern void func_02109f60(void);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_020fcf68(s32 a);

void func_0211bc50(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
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
    func_02111298(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_021111c0(unaff_r8, (u32) &data_0214de54);
            iVar5 = func_021111c0(unaff_r8, (u32) &data_0214de68);
            iVar4 = func_021111c0(unaff_r8, (u32) &data_0214de7c);
            iVar3 = func_021111c0(unaff_r8, (u32) &data_0214de98);
            iVar2 = func_021111c0(unaff_r8, (u32) &data_0214deac);
            break;
        case 0:
            iVar6 = func_021111c0(unaff_r8, (u32) &data_0214dec4);
            iVar5 = func_021111c0(unaff_r8, (u32) &data_0214ded8);
            iVar4 = func_021111c0(unaff_r8, (u32) &data_0214deec);
            iVar3 = func_021111c0(unaff_r8, (u32) &data_0214df08);
            iVar2 = func_021111c0(unaff_r8, (u32) &data_0214df1c);
            break;
        case 1:
            iVar6 = func_021111c0(unaff_r8, (u32) &data_0214df34);
            iVar5 = func_021111c0(unaff_r8, (u32) &data_0214df48);
            iVar4 = func_021111c0(unaff_r8, (u32) &data_0214df5c);
            iVar3 = func_021111c0(unaff_r8, (u32) &data_0214df78);
            iVar2 = func_021111c0(unaff_r8, (u32) &data_0214df8c);
            break;
        case 2:
            iVar6 = func_021111c0(unaff_r8, (u32) &data_0214dfa4);
            iVar5 = func_021111c0(unaff_r8, (u32) &data_0214dfb8);
            iVar4 = func_021111c0(unaff_r8, (u32) &data_0214dfcc);
            iVar3 = func_021111c0(unaff_r8, (u32) &data_0214dfe8);
            iVar2 = func_021111c0(unaff_r8, (u32) &data_0214dffc);
            break;
    }
    func_021155b4(2, iVar6);
    func_021155e8(2, iVar5);
    func_021153f4(2, iVar4);
    func_02115580(2, iVar3);
    func_02115398(2, iVar2);
    *(s32 *) (*(u8 **) &data_0215ec98 + 0xc844) = 1;
    *(s32 *) (*(u8 **) &data_0215ec98 + 0xc848) = 1;
    switch (*param_1) {
        case 3:
            func_020fd7e4(unaff_r8, (u32) &data_0214e014, (u32) &data_0214e02c, (u32) &data_0214e044, (u32) &data_0214e048);
            break;
        case 0:
            func_020fd7e4(unaff_r8, (u32) &data_0214e060, (u32) &data_0214e078, (u32) &data_0214e090, (u32) &data_0214e094);
            break;
        case 1:
            func_020fd7e4(unaff_r8, (u32) &data_0214e0ac, (u32) &data_0214e0c4, (u32) &data_0214e0dc, (u32) &data_0214e0e0);
            break;
        case 2:
            func_020fd7e4(unaff_r8, (u32) &data_0214e0f8, (u32) &data_0214e110, (u32) &data_0214e128, (u32) &data_0214e12c);
            break;
    }
    func_0211a460((s32) param_1 + 8, 2, (u32) &data_0214de18, 1, (s16) 0x11b, 0, 0xf);
    func_0211a1a0((s32) (param_1 + 2));
    func_02109f60();
    *(s32 *) (*(u8 **) &data_0215ec98 + 0x11168) = 0;
    func_02114cec(2, 0, 1);
    func_02114cec(2, 1, 1);
    func_020fcf68(0);
}
