/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02043b8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern u8 *data_02153708;
extern void func_0203e950(void);
extern void func_02024110(void);

extern s32 func_02003844(u32 *p, s32 a);
extern u64 func_02080f5c(void);
extern void func_02043874(void);
extern void func_0206dfd4(s32 a, s32 b, s32 c);
extern void func_020cac64(s32 a, s16 b);
extern void func_020ca17c(s32 a, s16 b, s32 c);
extern void func_020ca014(s32 a, s16 b, s32 c);
extern u32 *func_020c2abc(u32 *p, s32 a, s32 b, s16 c);
extern void func_020c19ac(u32 *p);
extern u32 func_020c1bdc(u32 *p);
extern u32 func_020c1b64(u32 *p);
extern void func_0200668c(s32 a, u32 b);

u32 func_02043524(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 uVar5;
    u32 iVar3;
    s8 uVar18;
    int local_3c;
    s32 iVar17;
    s32 iVar20;
    BOOL bVar20;
    u32 uVar16;
    s32 k64;
    s32 uVar6;
    u32 *puVar4;
    s32 iVar15;
    int iVar13;
    int uVar14;
    s32 local_44;
    s16 sVar7;
    s32 iVar10;
    s32 iVar2;
    s32 iVar11;
    u32 local_30;
    s32 k316;
    s32 uVar12;
    s16 local_4c;
    s32 iVar8;
    u32 local_54;
    u32 iVar19;
    s8 local_40;

    iVar2                  = func_02003844(param_1, 0x7424);
    data_0214b484          = (u8 *) iVar2;
    *(s32 *) data_0214b484 = (s32) func_02080f5c();
    func_02043874();
    uVar18   = 0;
    k316     = 316;
    k64      = 64;
    local_54 = 0;
    iVar15   = 0;
    iVar19   = 0;
    local_30 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_4c = 1;
    do {
        iVar2 = uVar18 * 0x14;
        if ((*(u16 *) (data_02153708 + iVar2 + 0x20) & 1) != 0) {
            *(u8 *) (data_0214b484 + uVar18 + 0x16) = (u8) local_4c;
            bVar20                                  = (*(u16 *) (data_02153708 + iVar2 + 0x20) & 2) != 0;
            *(u8 *) (data_0214b484 + uVar18 + 0x19) = (u8) (bVar20 ? local_4c : local_44);
            sVar7                                   = (s16) uVar18;
            if (*(s8 *) (data_0214b484 + uVar18 + 0x19) != 0) {
                iVar3 = *(s32 *) (data_02153708 + iVar2 + 0x24);
                if (0 != iVar3) {
                    func_0206dfd4(iVar3, (s32) (data_0214b484 + 0x1a0 + local_54), 0x85c);
                }
                iVar17 = (s32) local_44;
                iVar13 = local_44;
                iVar11 = local_44;
                do {
                    iVar8  = local_40;
                    iVar10 = (s32) (s32) data_02153708 + 0x20 + iVar2;
                    iVar3  = *(s32 *) (iVar10 + 8);
                    if (iVar3 != 0) {
                        iVar8 = (s16) iVar17 * 0x13c + iVar3;
                    }
                    iVar10 = *(s32 *) (0xc + iVar10);
                    iVar20 = (u8) local_3c;
                    if (0 != iVar10) {
                        iVar20 = iVar10 + iVar17 * 0x40;
                    }
                    if (iVar8 != 0) {
                        func_0206dfd4(iVar8, (s32) (data_0214b484 + 0x1ab4 + iVar15 + iVar13), k316);
                    }
                    if (iVar20 != 0) {
                        func_0206dfd4(iVar20, (s32) (data_0214b484 + 0x64c4 + iVar19 + iVar11), k64);
                    }
                    iVar13 = 0x13c + iVar13;
                    iVar11 += 0x40;
                    iVar17 = ((1 + iVar17) * 0x1000000) >> 24;
                } while (iVar17 < 0x14);
            } else {
                if (*(s8 *) (data_0214b484 + 11) == -1) {
                    *(s8 *) (data_0214b484 + 11) = (s8) uVar18;
                }
                func_020cac64((s32) (data_0214b484 + 0x1a0 + local_54), sVar7);
                uVar12 = local_30;
                uVar16 = local_30;
                uVar14 = local_30;
                do {
                    func_020ca17c((s32) (0x1ab4 + data_0214b484 + (s32) iVar15 + uVar16), sVar7, uVar12);
                    func_020ca014((s32) (0x64c4 + data_0214b484 + iVar19 + uVar14), sVar7, uVar12);
                    uVar16 += 0x13c;
                    uVar14 = uVar14 + 0x40;
                    uVar12 = (((s32) (uVar12 + 1) * 0x1000000) >> 24);
                } while ((s32) 0x14 > uVar12);
            }
            puVar4                                                         = func_020c2abc(param_1, 0, 0x9e8, uVar18);
            *(u32 **) (data_0214b484 + 4 * (s32) uVar18 + 0x44)            = puVar4;
            *(u32 *) (*(u8 **) (data_0214b484 + uVar18 * 4 + 0x44) + 0x74) = (u32) func_0203e950;
        }
        iVar19   = iVar19 + 0x500;
        local_54 = 0x85c + local_54;
        iVar15 += 0x18b0;
        uVar18 = (1 + uVar18);
    } while (uVar18 < 3);
    func_020c19ac(param_1);
    uVar5                             = func_020c1bdc(param_1);
    iVar2                             = (s32) data_0214b484;
    *(u32 *) (iVar2 + 0x7400)         = uVar5;
    uVar6                             = func_020c1b64(param_1);
    *(u32 *) (data_0214b484 + 0x7414) = uVar6;
    func_0200668c(5, (u32) func_02024110);
    return (u32) data_0214b484;
}
