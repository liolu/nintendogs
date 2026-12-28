/* compiler: 1.2/base */
/* func_02120558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214e53c[];
extern u8 data_0214e55c[];
extern u8 data_0214e57c[];
extern u8 data_0214e598[];
extern u8 data_0214e5b0[];
extern u8 data_0214e5d0[];
extern u8 data_0214e5f4[];
extern u8 data_0214e618[];
extern u8 data_0214e61c[];
extern u16 data_0214e4f0[];
extern u16 data_0214e500[];

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0xc83c];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern s32 func_0210f838(s32 a, s32 b);
extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, u32 b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_020fca68(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fcbac(s32 a, s32 b, s32 c);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_02101548(s32 a, u32 d);
extern u32 func_020fcc34(s32 a, s32 b, u32 c, s32 d);
extern void func_021013e0(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02027778(s32 a);
extern s32 func_02044d3c(s32 a);
extern u32 func_02112f60(s32 a, u32 b);
extern void func_0210f884(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_02028170(s32 a);
extern void func_02112ea4(s32 a, u32 b, u32 c);
extern void func_020bc2f4(void);
extern void func_02097db4(void);
extern void func_021095d0(void);
extern void func_021080f0(void);
extern void func_021090f8(s32 a);

void func_02120d6c(u8 *param_1) {
    s32 kA;
    u16 *psVar4;
    s32 iVar9, iVar8, iVar6, iVar7, iVar5;
    u16 local_34[3];
    u16 local_3a[3];
    u32 uVar13, uVar12, uVar11;
    s8 cVar3;
    u16 uVar1;
    u32 *u32p;
    u32 xx;
    Obj *pp;

    pp     = (Obj *) (param_1 + 0x1cc4);
    psVar4 = (u16 *) func_0210f838(pp->unk_08, pp->unk_0a);
    func_0210f2f4(0x2a);
    iVar5 = func_0210f21c(0x2a, (u32) data_0214e53c);
    iVar6 = func_0210f21c(0x2a, (u32) data_0214e55c);
    iVar7 = func_0210f21c(0x2a, (u32) data_0214e57c);
    iVar8 = func_0210f21c(0x2a, (u32) data_0214e598);
    iVar9 = func_0210f21c(0x2a, (u32) data_0214e5b0);
    func_0211376c(2, iVar5);
    func_021137a0(2, iVar6);
    func_021135ac(2, iVar7);
    func_02113550(2, iVar8);
    func_02113738(2, iVar9);
    func_020fca68(0x2a, (u32) data_0214e5d0, (u32) data_0214e5f4, (u32) data_0214e618, (u32) data_0214e61c);
    ((Unk1 *) data_0215bd78)->unk_c838 = 1;
    ((Unk1 *) data_0215bd78)->unk_c83c = 1;
    func_020fcbac(2, 1, 8);
    local_34[0] = data_0214e4f0[0];
    local_34[1] = data_0214e4f0[1];
    local_34[2] = data_0214e4f0[2];
    func_02101fbc();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_02101b5c(0, iVar7, iVar6, uVar1, 0);
        func_02101548(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020fcc34(2, 1, psVar4[3], 0);
    func_021013e0(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020fcc34(2, 1, psVar4[3], 1);
    func_021013e0(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020fcc34(2, 1, 0x238e, 0);
    func_021013e0(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_0214e500[0];
    local_3a[1] = data_0214e500[1];
    local_3a[2] = data_0214e500[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffdb08((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_02027778(iVar6);
            iVar7  = func_02044d3c(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_02112f60(2, uVar1);
            func_0210f884(2, uVar1, uVar11, ((Unk2 *) iVar7)->unk_88, ((Unk2 *) iVar7)->unk_8c, ((Unk2 *) iVar7)->unk_90, 1,
                          1);
            cVar3 = func_02028170(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_02112ea4(2, (u16) uVar13, xx);
            func_02112ea4(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_02112ea4(2, 6, 0);
    func_02112ea4(2, 7, 0);
    func_02112ea4(2, 8, 0);
    func_02112ea4(2, 0x12, 0);
    func_020bc2f4();
    func_02097db4();
    func_021095d0();
    func_021080f0();
    func_021090f8(0);
}
