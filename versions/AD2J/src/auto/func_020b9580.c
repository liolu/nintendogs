/* compiler: 1.2/base */
/* func_02120558 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u16 data_0213d4d4[];
extern u16 data_0213d4e4[];
extern u8 data_0213d520[];
extern u8 data_0213d540[];
extern u8 data_0213d560[];
extern u8 data_0213d57c[];
extern u8 data_0213d594[];
extern u8 data_0213d5b4[];
extern u8 data_0213d5d8[];
extern u8 data_0213d5fc[];
extern u8 data_0213d600[];
extern s32 func_020efac8(s32 a, s32 b);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u32 b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020de60c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020e2e40(s32 a, u32 d);
extern u32 func_020de7c8(s32 a, s32 b, u32 c, s32 d);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffda04(s32 a);
extern s32 func_02031048(s32 a);
extern s32 func_0204dfe8(s32 a);
extern u32 func_020f3158(s32 a, u32 b);
extern void func_020efb14(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_02031a40(s32 a);
extern void func_020f309c(s32 a, u32 b, u32 c);
extern void func_0206b718(void);
extern void func_021071cc(void);
extern void func_020ea240(void);
extern void func_020e8e28(void);
extern void func_020e9d68(s32 a);

void func_020b9580(u8 *param_1) {
    s32 kA;
    u16 *psVar4;
    s32 iVar9, iVar8, iVar6, iVar7, iVar5;
    u16 local_34[3];
    u16 local_3a[3];
    s32 iVar3;
    u32 uVar13, uVar12, uVar11;
    s8 cVar3;
    u16 uVar1;
    u32 *u32p;
    u32 xx;
    u8 *pp;

    pp     = param_1 + 0x92c;
    psVar4 = (u16 *) func_020efac8(*(s16 *) (pp + 8), *(s16 *) (pp + 10));
    func_020ef708(0x2a);
    iVar5 = func_020ef630(0x2a, (u32) data_0213d520);
    iVar6 = func_020ef630(0x2a, (u32) data_0213d540);
    iVar7 = func_020ef630(0x2a, (u32) data_0213d560);
    iVar8 = func_020ef630(0x2a, (u32) data_0213d57c);
    iVar9 = func_020ef630(0x2a, (u32) data_0213d594);
    func_020f3964(2, iVar5);
    func_020f3998(2, iVar6);
    func_020f37a8(2, iVar7);
    func_020f374c(2, iVar8);
    func_020f3930(2, iVar9);
    func_020de60c(0x2a, (u32) data_0213d5b4, (u32) data_0213d5d8, (u32) data_0213d5fc, (u32) data_0213d600);
    *(u32 *) (data_021554e8 + 0xb3a0) = 1;
    *(u32 *) (data_021554e8 + 0xb3a4) = 1;
    func_020de748(2, 1, 8);
    local_34[0] = data_0213d4d4[0];
    local_34[1] = data_0213d4d4[1];
    local_34[2] = data_0213d4d4[2];
    func_020e38ac();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_020e344c(0, iVar7, iVar6, uVar1, 0);
        func_020e2e40(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020de7c8(2, 1, psVar4[3], 0);
    func_020e2ce4(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020de7c8(2, 1, psVar4[3], 1);
    func_020e2ce4(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020de7c8(2, 1, 0x238e, 0);
    func_020e2ce4(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_0213d4e4[0];
    local_3a[1] = data_0213d4e4[1];
    local_3a[2] = data_0213d4e4[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffda04((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_02031048(iVar6);
            iVar7  = func_0204dfe8(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_020f3158(2, uVar1);
            func_020efb14(2, uVar1, uVar11, *(s32 *) (iVar7 + 0x88), *(s32 *) (iVar7 + 0x8c), *(s32 *) (iVar7 + 0x90), 1, 1);
            cVar3 = func_02031a40(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_020f309c(2, (u16) uVar13, xx);
            func_020f309c(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_020f309c(2, 6, 0);
    func_020f309c(2, 7, 0);
    func_020f309c(2, 8, 0);
    func_020f309c(2, 0x12, 0);
    func_0206b718();
    func_021071cc();
    func_020ea240();
    func_020e8e28();
    func_020e9d68(0);
}
