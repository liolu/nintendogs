/* compiler: 1.2/base */
/* func_02120558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214dc4c[];
extern u8 data_0214dc6c[];
extern u8 data_0214dc8c[];
extern u8 data_0214dca8[];
extern u8 data_0214dcc0[];
extern u8 data_0214dce0[];
extern u8 data_0214dd04[];
extern u8 data_0214dd28[];
extern u8 data_0214dd2c[];
extern u16 data_0214dc00[];
extern u16 data_0214dc10[];

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

extern s32 func_0210efd0(s32 a, s32 b);
extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u32 b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fc90c(s32 a, s32 b, s32 c);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_021012c8(s32 a, u32 d);
extern u32 func_020fc994(s32 a, s32 b, u32 c, s32 d);
extern void func_02101160(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02027708(s32 a);
extern s32 func_02044ccc(s32 a);
extern u32 func_02112724(s32 a, u32 b);
extern void func_0210f01c(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_02028100(s32 a);
extern void func_02112668(s32 a, u32 b, u32 c);
extern void func_020bc054(void);
extern void func_02097b20(void);
extern void func_02109344(void);
extern void func_02107e64(void);
extern void func_02108e6c(s32 a);

void func_021204e0(u8 *param_1) {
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

    pp     = (Obj *) (param_1 + 0x1cc0);
    psVar4 = (u16 *) func_0210efd0(pp->unk_08, pp->unk_0a);
    func_0210ea8c(0x2a);
    iVar5 = func_0210e9b4(0x2a, (u32) data_0214dc4c);
    iVar6 = func_0210e9b4(0x2a, (u32) data_0214dc6c);
    iVar7 = func_0210e9b4(0x2a, (u32) data_0214dc8c);
    iVar8 = func_0210e9b4(0x2a, (u32) data_0214dca8);
    iVar9 = func_0210e9b4(0x2a, (u32) data_0214dcc0);
    func_02112f60(2, iVar5);
    func_02112f94(2, iVar6);
    func_02112da0(2, iVar7);
    func_02112d44(2, iVar8);
    func_02112f2c(2, iVar9);
    func_020fc7c8(0x2a, (u32) data_0214dce0, (u32) data_0214dd04, (u32) data_0214dd28, (u32) data_0214dd2c);
    ((Unk1 *) data_0215bca8)->unk_c838 = 1;
    ((Unk1 *) data_0215bca8)->unk_c83c = 1;
    func_020fc90c(2, 1, 8);
    local_34[0] = data_0214dc00[0];
    local_34[1] = data_0214dc00[1];
    local_34[2] = data_0214dc00[2];
    func_02101d3c();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_021018dc(0, iVar7, iVar6, uVar1, 0);
        func_021012c8(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020fc994(2, 1, psVar4[3], 0);
    func_02101160(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020fc994(2, 1, psVar4[3], 1);
    func_02101160(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020fc994(2, 1, 0x238e, 0);
    func_02101160(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_0214dc10[0];
    local_3a[1] = data_0214dc10[1];
    local_3a[2] = data_0214dc10[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffdb08((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_02027708(iVar6);
            iVar7  = func_02044ccc(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_02112724(2, uVar1);
            func_0210f01c(2, uVar1, uVar11, ((Unk2 *) iVar7)->unk_88, ((Unk2 *) iVar7)->unk_8c, ((Unk2 *) iVar7)->unk_90, 1,
                          1);
            cVar3 = func_02028100(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_02112668(2, (u16) uVar13, xx);
            func_02112668(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_02112668(2, 6, 0);
    func_02112668(2, 7, 0);
    func_02112668(2, 8, 0);
    func_02112668(2, 0x12, 0);
    func_020bc054();
    func_02097b20();
    func_02109344();
    func_02107e64();
    func_02108e6c(0);
}
