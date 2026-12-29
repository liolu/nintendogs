/* compiler: 1.2/base */
/* func_02120c14 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213d658[];
extern u8 data_0213d66c[];
extern u8 data_0213d680[];
extern u8 data_0213d694[];
extern u8 data_0213d6b0[];
extern u8 data_0213d6fc[];
extern u8 data_0213d6e0[];
extern u8 data_0213d6c8[];
extern u8 data_0213d6f8[];
extern s32 data_021554e8;
extern u8 data_0213d758[];
extern u8 data_0213d728[];
extern u8 data_0213d710[];
extern u8 data_0213d740[];

extern void func_020ef708(s32 a, u32 b, void *c, u32 d);
extern s32 func_020ef630(s32 a, u32 b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de524(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern u16 *func_020de7c8(s32 a, s32 b, s32 c, u32 d);
extern void func_020e344c(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020e2e40(s32 a, u32 b);
extern void func_020e2ce4(s32 a, s32 b, u32 c, u32 d, u16 *e);
extern void func_020f309c(s32 a, u32 b, s32 c);
extern void func_020ea240(void);
extern void func_020e8e28(void);
extern void func_020e9d68(s32 a);
extern void func_021071f0(s32 a, u32 b, s32 c, s32 d, s32 e);

void func_020b9c48(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    piVar3 = (s32 *) (param_1 + 0x948);
    func_020ef708(0x22, 0x948, (void *) param_3, param_4);
    iVar4 = func_020ef630(0x22, (u32) data_0213d658);
    iVar5 = func_020ef630(0x22, (u32) data_0213d66c);
    iVar6 = func_020ef630(0x22, (u32) data_0213d680);
    iVar7 = func_020ef630(0x22, (u32) data_0213d694);
    iVar8 = func_020ef630(0x22, (u32) data_0213d6b0);
    func_020f3964(2, iVar4);
    func_020f3998(2, iVar5);
    func_020f3930(2, iVar6);
    func_020f37a8(2, iVar7);
    func_020f374c(2, iVar8);
    func_020de60c(0x22, (u32) data_0213d6c8, (u32) data_0213d6e0, (u32) data_0213d6f8, (u32) data_0213d6fc);
    piVar2                      = &data_021554e8;
    *(s32 *) (*piVar2 + 0xb3a0) = 5;
    iVar4                       = *piVar2 + 0xb000;
    *(s32 *) (iVar4 + 0x3a4)    = 1;
    func_020ef708(0x33, iVar4, piVar2, 1);
    func_020de524(0x33, (u32) data_0213d710, (u32) data_0213d728, (u32) data_0213d740, (u32) data_0213d758);
    func_020de748(2, 0, 3);
    func_020e38ac();
    uVar10 = 0;
    do {
        puVar9 = func_020de7c8(2, 0, 4000, uVar10);
        uVar1  = (u16) uVar10;
        func_020e344c(0, iVar7, iVar5, uVar1, 0);
        func_020e2e40(0, uVar1);
        func_020e2ce4(0, iVar6, uVar1, uVar1, puVar9);
        uVar10 = uVar10 + 1;
    } while ((s32) uVar10 < 7);
    iVar4 = 0;
    do {
        func_020f309c(2, (u16) (iVar4 + 0xe), 0);
        iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    func_020ea240();
    func_020e8e28();
    func_020e9d68(0);
    if (*piVar3 == 0) {
        func_021071f0(8, 0x2457, 0, 0, 1);
        *piVar3 = 1;
    }
    *(s32 *) (*(s32 *) &data_021554e8 + 0xa9c) = 3;
}
