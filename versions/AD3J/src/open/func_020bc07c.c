/* compiler: 1.2/base */
/* func_021230dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213d7a4[];
extern u32 data_0213d7bc[];
extern u32 data_0213d7d4[];
extern u32 data_0213d7ec[];
extern u32 data_0213d80c[];
extern u32 data_0213d828[];
extern u32 data_0213d844[];
extern u32 data_0213d860[];
extern u32 data_0213d864[];
extern u32 data_0213d880[];
extern u32 data_0213d898[];
extern u32 data_0213d8b0[];
extern u32 data_0213d8c8[];
extern u32 data_021554e8[];
extern u8 *data_021569e4;

extern void func_020ef708(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020ef630(u32 a, void *b);
extern void func_020f3964(u32 a, u32 b);
extern void func_020f3998(u32 a, u32 b);
extern void func_020f3930(u32 a, u32 b);
extern void func_020f37a8(u32 a, u32 b);
extern void func_020f374c(u32 a, u32 b);
extern void func_020de60c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020de524(u32 a, void *b, void *c, void *d, void *e);
extern void func_020de748(u32 a, u32 b, u32 c);
extern void func_020e38ac(void);
extern u16 *func_02100478(u32 a, u32 b, u32 c);
extern void func_020e344c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e2e40(u32 a, u32 b);
extern void func_020e2ce4(u32 a, u32 b, u32 c, u32 d, void *e);
extern s32 func_02102638(void);
extern void func_020f30bc(u32 a, u32 b, u32 c);
extern void func_020f309c(u32 a, u32 b, u32 c);
extern void func_020ea240(void);
extern void func_020e9d68(u32 a);

void func_020bc07c(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar2, iVar3, iVar4, iVar5, iVar6;
    u16 *puVar7;
    u32 uVar8;
    u8 *q2;
    u32 one;

    func_020ef708(0x2d, param_2, param_3, param_4);
    iVar2 = func_020ef630(0x2d, data_0213d7a4);
    iVar3 = func_020ef630(0x2d, data_0213d7bc);
    iVar4 = func_020ef630(0x2d, data_0213d7d4);
    iVar5 = func_020ef630(0x2d, data_0213d7ec);
    iVar6 = func_020ef630(0x2d, data_0213d80c);
    func_020f3964(2, iVar2);
    func_020f3998(2, iVar3);
    func_020f3930(2, iVar4);
    func_020f37a8(2, iVar5);
    func_020f374c(2, iVar6);
    func_020de60c(0x2d, data_0213d828, data_0213d844, data_0213d860, data_0213d864);
    *(u32 *) (*(u8 **) data_021554e8 + 0xb3a0) = 5;
    one                                        = 1;
    q2                                         = *(u8 **) data_021554e8 + 0xb000;
    *(u32 *) (q2 + 0x3a4)                      = one;
    func_020ef708(0x36, (u32) q2, (u32) data_021554e8, one);
    func_020de524(0x36, data_0213d880, data_0213d898, data_0213d8b0, data_0213d8c8);
    func_020de748(2, 1, 8);
    func_020e38ac();
    puVar7 = func_02100478(*(u32 *) (data_021569e4 + 0x24), 0x251d, 0);
    func_020e344c(0, iVar5, iVar3, 8, 0);
    func_020e2e40(0, 8);
    func_020e2ce4(0, iVar4, 8, 0, puVar7);
    {
        u16 local_1c[4] = {0, 0, 0, 0};
        iVar2           = func_02102638();
        local_1c[0]     = (u16) (iVar2 + 0x30);
        local_1c[1]     = 0x2f;
        local_1c[2]     = 0x35;
        local_1c[3]     = 0;
        func_020e344c(0, iVar5, iVar3, 9, 0);
        func_020e2e40(0, 9);
        func_020e2ce4(0, iVar4, 9, 1, local_1c);
    }
    uVar8 = 0;
    do {
        func_020f30bc(2, (u16) uVar8, 1);
        uVar8 = uVar8 + 1;
    } while ((s32) uVar8 < 4);
    func_020f309c(2, 0, 0);
    func_020f309c(2, 1, 0);
    func_020f309c(2, 2, 0);
    func_020f309c(2, 3, 0);
    func_020f309c(2, 4, 0);
    func_020f309c(2, 5, 0);
    func_020f309c(2, 6, 0);
    func_020f309c(2, 7, 0);
    func_020ea240();
    func_020e9d68(0);
    *(u32 *) (*(u8 **) data_021554e8 + 0xa9c) = 3;
}
