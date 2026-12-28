/* compiler: 1.2/base */
/* func_02119704 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214109c;
extern u32 data_02140e90;
extern u32 data_02140ecc, data_02140ee0, data_02140ef4, data_02140f10, data_02140f24;
extern u32 data_02140f3c, data_02140f50, data_02140f64, data_02140f80, data_02140f94;
extern u32 data_02140fac, data_02140fc0, data_02140fd4, data_02140ff0, data_02141004;
extern u32 data_02153740, data_02141050, data_0214101c, data_02141034, data_0214104c;
extern u32 data_02141080, data_02141098, data_021410e8, data_02141068, data_021410cc;
extern u32 data_021410e4, data_021410b0, data_021410b4, data_021410cc, data_02140e74;
extern u32 data_02140e8c, data_02140e90, data_02140ea8, data_02140ec0, data_02140ed8, data_02140edc;
extern void func_020b50fc(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020b5024(s32 a, u32 b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020be204(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_020bdf44(s32 a);
extern void func_020afb3c(void);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020a3524(s32 a);

void func_020bf9f0(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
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
    func_020b50fc(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_020b5024(unaff_r8, (u32) &data_02140ecc);
            iVar5 = func_020b5024(unaff_r8, (u32) &data_02140ee0);
            iVar4 = func_020b5024(unaff_r8, (u32) &data_02140ef4);
            iVar3 = func_020b5024(unaff_r8, (u32) &data_02140f10);
            iVar2 = func_020b5024(unaff_r8, (u32) &data_02140f24);
            break;
        case 0:
            iVar6 = func_020b5024(unaff_r8, (u32) &data_02140f3c);
            iVar5 = func_020b5024(unaff_r8, (u32) &data_02140f50);
            iVar4 = func_020b5024(unaff_r8, (u32) &data_02140f64);
            iVar3 = func_020b5024(unaff_r8, (u32) &data_02140f80);
            iVar2 = func_020b5024(unaff_r8, (u32) &data_02140f94);
            break;
        case 1:
            iVar6 = func_020b5024(unaff_r8, (u32) &data_02140fac);
            iVar5 = func_020b5024(unaff_r8, (u32) &data_02140fc0);
            iVar4 = func_020b5024(unaff_r8, (u32) &data_02140fd4);
            iVar3 = func_020b5024(unaff_r8, (u32) &data_02140ff0);
            iVar2 = func_020b5024(unaff_r8, (u32) &data_02141004);
            break;
        case 2:
            iVar6 = func_020b5024(unaff_r8, (u32) &data_02153740);
            iVar5 = func_020b5024(unaff_r8, (u32) &data_02141050);
            iVar4 = func_020b5024(unaff_r8, (u32) &data_0214101c);
            iVar3 = func_020b5024(unaff_r8, (u32) &data_02141034);
            iVar2 = func_020b5024(unaff_r8, (u32) &data_0214104c);
            break;
    }
    func_020b93d4(2, iVar6);
    func_020b9408(2, iVar5);
    func_020b9218(2, iVar4);
    func_020b93a0(2, iVar3);
    func_020b91bc(2, iVar2);
    *(s32 *) (*(u8 **) &data_0214109c + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_0214109c + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_020a3c40(unaff_r8, (u32) &data_02141080, (u32) &data_02141098, (u32) &data_021410e8, (u32) &data_02141068);
            break;
        case 0:
            func_020a3c40(unaff_r8, (u32) &data_021410cc, (u32) &data_021410e4, (u32) &data_021410b0, (u32) &data_021410b4);
            break;
        case 1:
            func_020a3c40(unaff_r8, (u32) &data_021410cc, (u32) &data_02140e74, (u32) &data_02140e8c, (u32) &data_02140e90);
            break;
        case 2:
            func_020a3c40(unaff_r8, (u32) &data_02140ea8, (u32) &data_02140ec0, (u32) &data_02140ed8, (u32) &data_02140edc);
            break;
    }
    func_020be204((s32) param_1 + 8, 2, (u32) &data_02140e90, 1, (s16) 0x11b, 0, 0xf);
    func_020bdf44((s32) (param_1 + 2));
    func_020afb3c();
    *(s32 *) (*(u8 **) &data_0214109c + 0x1115c) = 0;
    func_020b8b0c(2, 0, 1);
    func_020b8b0c(2, 1, 1);
    func_020a3524(0);
}
