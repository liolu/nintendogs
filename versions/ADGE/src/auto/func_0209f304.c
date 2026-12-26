/* compiler: 1.2/base */
/* func_02120558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213deac[];
extern u8 data_0213decc[];
extern u8 data_0213deec[];
extern u8 data_0213df08[];
extern u8 data_0213df20[];
extern u8 data_0213df40[];
extern u8 data_0213df64[];
extern u8 data_0213df88[];
extern u8 data_0213df8c[];
extern u16 data_0213de60[];
extern u16 data_0213de70[];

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

extern s32 func_020e8384(s32 a, s32 b);
extern void func_020e7f9c(s32 a);
extern s32 func_020e7ec4(s32 a, u32 b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020d6240(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d6384(s32 a, s32 b, s32 c);
extern void func_020db55c(void);
extern void func_020db0fc(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020daae8(s32 a, u32 d);
extern u32 func_020d640c(s32 a, s32 b, u32 c, s32 d);
extern void func_020da98c(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020276f8(s32 a);
extern s32 func_020449ac(s32 a);
extern u32 func_020ebab8(s32 a, u32 b);
extern void func_020e83d0(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_020280f0(s32 a);
extern void func_020eb9fc(s32 a, u32 b, u32 c);
extern void func_020a5bf0(void);
extern void func_020d2c38(void);
extern void func_020e28d4(void);
extern void func_020e13f4(void);
extern void func_020e23fc(s32 a);

void func_0209f304(u8 *param_1) {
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
    psVar4 = (u16 *) func_020e8384(pp->unk_08, pp->unk_0a);
    func_020e7f9c(0x2a);
    iVar5 = func_020e7ec4(0x2a, (u32) data_0213deac);
    iVar6 = func_020e7ec4(0x2a, (u32) data_0213decc);
    iVar7 = func_020e7ec4(0x2a, (u32) data_0213deec);
    iVar8 = func_020e7ec4(0x2a, (u32) data_0213df08);
    iVar9 = func_020e7ec4(0x2a, (u32) data_0213df20);
    func_020ec2f4(2, iVar5);
    func_020ec328(2, iVar6);
    func_020ec134(2, iVar7);
    func_020ec0d8(2, iVar8);
    func_020ec2c0(2, iVar9);
    func_020d6240(0x2a, (u32) data_0213df40, (u32) data_0213df64, (u32) data_0213df88, (u32) data_0213df8c);
    ((Unk1 *) data_02159e70)->unk_c838 = 1;
    ((Unk1 *) data_02159e70)->unk_c83c = 1;
    func_020d6384(2, 1, 8);
    local_34[0] = data_0213de60[0];
    local_34[1] = data_0213de60[1];
    local_34[2] = data_0213de60[2];
    func_020db55c();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_020db0fc(0, iVar7, iVar6, uVar1, 0);
        func_020daae8(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020d640c(2, 1, psVar4[3], 0);
    func_020da98c(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020d640c(2, 1, psVar4[3], 1);
    func_020da98c(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020d640c(2, 1, 0x238e, 0);
    func_020da98c(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_0213de70[0];
    local_3a[1] = data_0213de70[1];
    local_3a[2] = data_0213de70[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffdb08((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_020276f8(iVar6);
            iVar7  = func_020449ac(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_020ebab8(2, uVar1);
            func_020e83d0(2, uVar1, uVar11, ((Unk2 *) iVar7)->unk_88, ((Unk2 *) iVar7)->unk_8c, ((Unk2 *) iVar7)->unk_90, 1,
                          1);
            cVar3 = func_020280f0(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_020eb9fc(2, (u16) uVar13, xx);
            func_020eb9fc(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_020eb9fc(2, 6, 0);
    func_020eb9fc(2, 7, 0);
    func_020eb9fc(2, 8, 0);
    func_020eb9fc(2, 0x12, 0);
    func_020a5bf0();
    func_020d2c38();
    func_020e28d4();
    func_020e13f4();
    func_020e23fc(0);
}
