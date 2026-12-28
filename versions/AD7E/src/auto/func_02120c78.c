/* compiler: 1.2/base */
/* func_020d41fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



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

extern s32 func_020ebfd0(s32 a, s32 b);
extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, u32 b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020d924c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9390(s32 a, s32 b, s32 c);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020ddd2c(s32 a, u32 d);
extern u32 func_020d9418(s32 a, s32 b, u32 c, s32 d);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02027778(s32 a);
extern s32 func_02044d3c(s32 a);
extern u32 func_020ef6f8(s32 a, u32 b);
extern void func_020ec01c(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_02028170(s32 a);
extern void func_020ef63c(s32 a, u32 b, u32 c);
extern void func_02090f4c(void);
extern void func_020be95c(void);
extern void func_020e5d68(void);
extern void func_020e4888(void);
extern void func_020e5890(s32 a);

void func_02120c78(u8 *param_1) {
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
    psVar4 = (u16 *) func_020ebfd0(pp->unk_08, pp->unk_0a);
    func_020eba8c(0x2a);
    iVar5 = func_020eb9b4(0x2a, (u32) data_0214e440);
    iVar6 = func_020eb9b4(0x2a, (u32) data_0214e460);
    iVar7 = func_020eb9b4(0x2a, (u32) data_0214e480);
    iVar8 = func_020eb9b4(0x2a, (u32) data_0214e49c);
    iVar9 = func_020eb9b4(0x2a, (u32) data_0214e4b4);
    func_020eff04(2, iVar5);
    func_020eff38(2, iVar6);
    func_020efd44(2, iVar7);
    func_020efce8(2, iVar8);
    func_020efed0(2, iVar9);
    func_020d924c(0x2a, (u32) data_0214e4d4, (u32) data_0214e4f8, (u32) data_0214e51c, (u32) data_0214e520);
    ((Unk1 *) data_0215b8b4)->unk_c838 = 1;
    ((Unk1 *) data_0215b8b4)->unk_c83c = 1;
    func_020d9390(2, 1, 8);
    local_34[0] = data_0214e3f4[0];
    local_34[1] = data_0214e3f4[1];
    local_34[2] = data_0214e3f4[2];
    func_020de7a0();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_020de340(0, iVar7, iVar6, uVar1, 0);
        func_020ddd2c(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020d9418(2, 1, psVar4[3], 0);
    func_020ddbc4(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020d9418(2, 1, psVar4[3], 1);
    func_020ddbc4(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020d9418(2, 1, 0x238e, 0);
    func_020ddbc4(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_0214e404[0];
    local_3a[1] = data_0214e404[1];
    local_3a[2] = data_0214e404[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffdb08((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_02027778(iVar6);
            iVar7  = func_02044d3c(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_020ef6f8(2, uVar1);
            func_020ec01c(2, uVar1, uVar11, ((Unk2 *) iVar7)->unk_88, ((Unk2 *) iVar7)->unk_8c, ((Unk2 *) iVar7)->unk_90, 1,
                          1);
            cVar3 = func_02028170(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_020ef63c(2, (u16) uVar13, xx);
            func_020ef63c(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_020ef63c(2, 6, 0);
    func_020ef63c(2, 7, 0);
    func_020ef63c(2, 8, 0);
    func_020ef63c(2, 0x12, 0);
    func_02090f4c();
    func_020be95c();
    func_020e5d68();
    func_020e4888();
    func_020e5890(0);
}
