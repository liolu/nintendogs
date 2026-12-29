/* compiler: 1.2/base */
/* func_02120c14 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021481f0[];
extern u8 data_02148204[];
extern u8 data_02148218[];
extern u8 data_0214822c[];
extern u8 data_02148248[];
extern u8 data_02148294[];
extern u8 data_02148278[];
extern u8 data_02148260[];
extern u8 data_02148290[];
extern s32 data_02153740;
extern u8 data_021482f0[];
extern u8 data_021482c0[];
extern u8 data_021482a8[];
extern u8 data_021482d8[];

extern void func_020b50fc(s32 a, u32 b, void *c, u32 d);
extern s32 func_020b5024(s32 a, u32 b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3b60(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern u16 *func_020a3dfc(s32 a, s32 b, s32 c, u32 d);
extern void func_020a8a64(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020a8458(s32 a, u32 b);
extern void func_020a82fc(s32 a, s32 b, u32 c, u32 d, u16 *e);
extern void func_020b8b0c(s32 a, u32 b, s32 c);
extern void func_020afc00(void);
extern void func_020ae778(void);
extern void func_020af728(s32 a);
extern void func_020cd3d0(s32 a, u32 b, s32 c, s32 d, s32 e);

void func_020ffda8(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 *piVar2;
    u32 uVar10;
    s32 *piVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    u16 *puVar9;
    u32 uVar1;

    piVar3 = (s32 *) (param_1 + 0x94c);
    func_020b50fc(0x22, 0x94c, (void *) param_3, param_4);
    iVar4 = func_020b5024(0x22, (u32) data_021481f0);
    iVar5 = func_020b5024(0x22, (u32) data_02148204);
    iVar6 = func_020b5024(0x22, (u32) data_02148218);
    iVar7 = func_020b5024(0x22, (u32) data_0214822c);
    iVar8 = func_020b5024(0x22, (u32) data_02148248);
    func_020b93d4(2, iVar4);
    func_020b9408(2, iVar5);
    func_020b93a0(2, iVar6);
    func_020b9218(2, iVar7);
    func_020b91bc(2, iVar8);
    func_020a3c40(0x22, (u32) data_02148260, (u32) data_02148278, (u32) data_02148290, (u32) data_02148294);
    piVar2                      = &data_02153740;
    *(s32 *) (*piVar2 + 0xb4a8) = 5;
    iVar4                       = *piVar2 + 0xb000;
    *(s32 *) (iVar4 + 0x4ac)    = 1;
    func_020b50fc(0x33, iVar4, piVar2, 1);
    func_020a3b60(0x33, (u32) data_021482a8, (u32) data_021482c0, (u32) data_021482d8, (u32) data_021482f0);
    func_020a3d7c(2, 0, 3);
    func_020a8ec4();
    uVar10 = 0;
    do {
        puVar9 = func_020a3dfc(2, 0, 4000, uVar10);
        uVar1  = (u16) uVar10;
        func_020a8a64(0, iVar7, iVar5, uVar1, 0);
        func_020a8458(0, uVar1);
        func_020a82fc(0, iVar6, uVar1, uVar1, puVar9);
        uVar10 = uVar10 + 1;
    } while ((s32) uVar10 < 7);
    iVar4 = 0;
    do {
        func_020b8b0c(2, (u16) (iVar4 + 0xe), 0);
        iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    func_020afc00();
    func_020ae778();
    func_020af728(0);
    if (*piVar3 == 0) {
        func_020cd3d0(8, 0x2457, 0, 0, 1);
        *piVar3 = 1;
    }
    *(s32 *) (*(s32 *) &data_02153740 + 0xaa0) = 3;
}
