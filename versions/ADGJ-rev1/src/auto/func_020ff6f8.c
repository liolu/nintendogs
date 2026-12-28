/* compiler: 1.2/base */
/* func_02120558 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern u16 data_0214806c[];
extern u16 data_0214807c[];
extern u8 data_021480b8[];
extern u8 data_021480d8[];
extern u8 data_021480f8[];
extern u8 data_02148114[];
extern u8 data_0214812c[];
extern u8 data_0214814c[];
extern u8 data_02148170[];
extern u8 data_02148194[];
extern u8 data_02148198[];
extern s32 func_020b54bc(s32 a, s32 b);
extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u32 b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020a3c40(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020a8458(s32 a, u32 d);
extern u32 func_020a3dfc(s32 a, s32 b, u32 c, s32 d);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffda04(s32 a);
extern s32 func_020276d0(s32 a);
extern s32 func_02044670(s32 a);
extern u32 func_020b8bc8(s32 a, u32 b);
extern void func_020b5508(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_020280c8(s32 a);
extern void func_020b8b0c(s32 a, u32 b, u32 c);
extern void func_02105f70(void);
extern void func_020cd3ac(void);
extern void func_020afc00(void);
extern void func_020ae778(void);
extern void func_020af728(s32 a);

void func_020ff6f8(u8 *param_1) {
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

    pp     = param_1 + 0x930;
    psVar4 = (u16 *) func_020b54bc(*(s16 *) (pp + 8), *(s16 *) (pp + 10));
    func_020b50fc(0x2a);
    iVar5 = func_020b5024(0x2a, (u32) data_021480b8);
    iVar6 = func_020b5024(0x2a, (u32) data_021480d8);
    iVar7 = func_020b5024(0x2a, (u32) data_021480f8);
    iVar8 = func_020b5024(0x2a, (u32) data_02148114);
    iVar9 = func_020b5024(0x2a, (u32) data_0214812c);
    func_020b93d4(2, iVar5);
    func_020b9408(2, iVar6);
    func_020b9218(2, iVar7);
    func_020b91bc(2, iVar8);
    func_020b93a0(2, iVar9);
    func_020a3c40(0x2a, (u32) data_0214814c, (u32) data_02148170, (u32) data_02148194, (u32) data_02148198);
    *(u32 *) (data_02153740 + 0xb4a8) = 1;
    *(u32 *) (data_02153740 + 0xb4ac) = 1;
    func_020a3d7c(2, 1, 8);
    local_34[0] = data_0214806c[0];
    local_34[1] = data_0214806c[1];
    local_34[2] = data_0214806c[2];
    func_020a8ec4();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_020a8a64(0, iVar7, iVar6, uVar1, 0);
        func_020a8458(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020a3dfc(2, 1, psVar4[3], 0);
    func_020a82fc(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020a3dfc(2, 1, psVar4[3], 1);
    func_020a82fc(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020a3dfc(2, 1, 0x238e, 0);
    func_020a82fc(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_0214807c[0];
    local_3a[1] = data_0214807c[1];
    local_3a[2] = data_0214807c[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffda04((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_020276d0(iVar6);
            iVar7  = func_02044670(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_020b8bc8(2, uVar1);
            func_020b5508(2, uVar1, uVar11, *(s32 *) (iVar7 + 0x88), *(s32 *) (iVar7 + 0x8c), *(s32 *) (iVar7 + 0x90), 1, 1);
            cVar3 = func_020280c8(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_020b8b0c(2, (u16) uVar13, xx);
            func_020b8b0c(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_020b8b0c(2, 6, 0);
    func_020b8b0c(2, 7, 0);
    func_020b8b0c(2, 8, 0);
    func_020b8b0c(2, 0x12, 0);
    func_02105f70();
    func_020cd3ac();
    func_020afc00();
    func_020ae778();
    func_020af728(0);
}
