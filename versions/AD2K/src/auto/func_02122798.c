/* compiler: 1.2/base */
/* func_020b81c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02151460[];
extern u8 data_02151480[];
extern u8 data_021514a0[];
extern u8 data_021514bc[];
extern u8 data_021514d4[];
extern u8 data_021514f4[];
extern u8 data_02151518[];
extern u8 data_0215153c[];
extern u8 data_02151540[];
extern u16 data_02151414[];
extern u16 data_02151424[];

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0xc844];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern s32 func_02111680(s32 a, s32 b);
extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, u32 b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_021020ac(s32 a, u32 d);
extern u32 func_020fd9b0(s32 a, s32 b, u32 c, s32 d);
extern void func_02101f44(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffd77c(s32 a);
extern s32 func_020227d8(s32 a);
extern s32 func_0203fd9c(s32 a);
extern u32 func_02114da8(s32 a, u32 b);
extern void func_021116cc(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_020231d0(s32 a);
extern void func_02114cec(s32 a, u32 b, u32 c);
extern void func_020bd0b0(void);
extern void func_02098cbc(void);
extern void func_0210a024(void);
extern void func_02108b44(void);
extern void func_02109b4c(s32 a);

void func_02122798(u8 *param_1) {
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
    psVar4 = (u16 *) func_02111680(pp->unk_08, pp->unk_0a);
    func_02111298(0x2a);
    iVar5 = func_021111c0(0x2a, (u32) data_02151460);
    iVar6 = func_021111c0(0x2a, (u32) data_02151480);
    iVar7 = func_021111c0(0x2a, (u32) data_021514a0);
    iVar8 = func_021111c0(0x2a, (u32) data_021514bc);
    iVar9 = func_021111c0(0x2a, (u32) data_021514d4);
    func_021155b4(2, iVar5);
    func_021155e8(2, iVar6);
    func_021153f4(2, iVar7);
    func_02115398(2, iVar8);
    func_02115580(2, iVar9);
    func_020fd7e4(0x2a, (u32) data_021514f4, (u32) data_02151518, (u32) data_0215153c, (u32) data_02151540);
    ((Unk1 *) data_0215ec98)->unk_c838 = 1;
    ((Unk1 *) data_0215ec98)->unk_c83c = 1;
    func_020fd928(2, 1, 8);
    local_34[0] = data_02151414[0];
    local_34[1] = data_02151414[1];
    local_34[2] = data_02151414[2];
    func_02102b20();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_021026c0(0, iVar7, iVar6, uVar1, 0);
        func_021020ac(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020fd9b0(2, 1, psVar4[3], 0);
    func_02101f44(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020fd9b0(2, 1, psVar4[3], 1);
    func_02101f44(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020fd9b0(2, 1, 0x238e, 0);
    func_02101f44(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_02151424[0];
    local_3a[1] = data_02151424[1];
    local_3a[2] = data_02151424[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffd77c((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_020227d8(iVar6);
            iVar7  = func_0203fd9c(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_02114da8(2, uVar1);
            func_021116cc(2, uVar1, uVar11, ((Unk2 *) iVar7)->unk_88, ((Unk2 *) iVar7)->unk_8c, ((Unk2 *) iVar7)->unk_90, 1,
                          1);
            cVar3 = func_020231d0(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_02114cec(2, (u16) uVar13, xx);
            func_02114cec(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_02114cec(2, 6, 0);
    func_02114cec(2, 7, 0);
    func_02114cec(2, 8, 0);
    func_02114cec(2, 0x12, 0);
    func_020bd0b0();
    func_02098cbc();
    func_0210a024();
    func_02108b44();
    func_02109b4c(0);
}
