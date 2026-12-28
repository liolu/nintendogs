/* compiler: 1.2/base */
/* func_02120558 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u16 data_021484f4[];
extern u16 data_02148504[];
extern u8 data_02148540[];
extern u8 data_02148560[];
extern u8 data_02148580[];
extern u8 data_0214859c[];
extern u8 data_021485b4[];
extern u8 data_021485d4[];
extern u8 data_021485f8[];
extern u8 data_0214861c[];
extern u8 data_02148620[];
extern s32 func_020eb7f0(s32 a, s32 b);
extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, u32 b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020de480(s32 a, u32 d);
extern u32 func_020d9e50(s32 a, s32 b, u32 c, s32 d);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020276f8(s32 a);
extern s32 func_02044898(s32 a);
extern u32 func_020eeed8(s32 a, u32 b);
extern void func_020eb83c(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s8 func_020280f0(s32 a);
extern void func_020eee24(s32 a, u32 b, u32 c);
extern void func_02103258(void);
extern void func_02094fb4(void);
extern void func_020e5cc8(void);
extern void func_020e4840(void);
extern void func_020e57f0(s32 a);

void func_020fc9c4(u8 *param_1) {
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

    pp     = param_1 + 0xae4;
    psVar4 = (u16 *) func_020eb7f0(*(s16 *) (pp + 8), *(s16 *) (pp + 10));
    func_020eb2b4(0x2a);
    iVar5 = func_020eb1dc(0x2a, (u32) data_02148540);
    iVar6 = func_020eb1dc(0x2a, (u32) data_02148560);
    iVar7 = func_020eb1dc(0x2a, (u32) data_02148580);
    iVar8 = func_020eb1dc(0x2a, (u32) data_0214859c);
    iVar9 = func_020eb1dc(0x2a, (u32) data_021485b4);
    func_020ef69c(2, iVar5);
    func_020ef6c8(2, iVar6);
    func_020ef4f8(2, iVar7);
    func_020ef4a4(2, iVar8);
    func_020ef670(2, iVar9);
    func_020d9c9c(0x2a, (u32) data_021485d4, (u32) data_021485f8, (u32) data_0214861c, (u32) data_02148620);
    *(u32 *) (data_02154940 + 0xb65c) = 1;
    *(u32 *) (data_02154940 + 0xb660) = 1;
    func_020d9dd0(2, 1, 8);
    local_34[0] = data_021484f4[0];
    local_34[1] = data_021484f4[1];
    local_34[2] = data_021484f4[2];
    func_020deef0();
    kA = 0;
    do {
        uVar1 = local_34[kA];
        func_020dea90(0, iVar7, iVar6, uVar1, 0);
        func_020de480(0, uVar1);
        kA = kA + 1;
    } while (kA < 3);
    u32p = (u32 *) func_020d9e50(2, 1, psVar4[3], 0);
    func_020de324(0, iVar9, 0, 0, (u32) u32p);
    u32p = (u32 *) func_020d9e50(2, 1, psVar4[3], 1);
    func_020de324(0, iVar9, 1, 1, (u32) u32p);
    u32p = (u32 *) func_020d9e50(2, 1, 0x238e, 0);
    func_020de324(0, iVar9, 2, 2, (u32) u32p);
    local_3a[0] = data_02148504[0];
    local_3a[1] = data_02148504[1];
    local_3a[2] = data_02148504[2];
    iVar5       = 0;
    uVar13      = 0xc;
    uVar12      = 0xd;
    do {
        iVar6 = func_01ffdb08((s16) iVar5);
        if (iVar6 != 0) {
            iVar7  = func_020276f8(iVar6);
            iVar7  = func_02044898(iVar7);
            uVar1  = local_3a[iVar5];
            uVar11 = func_020eeed8(2, uVar1);
            func_020eb83c(2, uVar1, uVar11, *(s32 *) (iVar7 + 0x88), *(s32 *) (iVar7 + 0x8c), *(s32 *) (iVar7 + 0x90), 1, 1);
            cVar3 = func_020280f0(iVar6);
            xx    = (cVar3 == 0) ? 1 : 0;
            func_020eee24(2, (u16) uVar13, xx);
            func_020eee24(2, (u16) uVar12, (xx == 0) ? 1 : 0);
        }
        iVar5  = iVar5 + 1;
        uVar13 = uVar13 + 2;
        uVar12 = uVar12 + 2;
    } while (iVar5 < 3);
    func_020eee24(2, 6, 0);
    func_020eee24(2, 7, 0);
    func_020eee24(2, 8, 0);
    func_020eee24(2, 0x12, 0);
    func_02103258();
    func_02094fb4();
    func_020e5cc8();
    func_020e4840();
    func_020e57f0(0);
}
