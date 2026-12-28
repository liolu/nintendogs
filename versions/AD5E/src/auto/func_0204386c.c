/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02043b8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x7404];
    u32 unk_7404;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
    u8 unk_07[0x7411];
    u32 unk_7418;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

extern u8 *data_0214daa4;
extern u8 *data_02159e9c;
extern void func_0203ec80(void);
extern void func_02024144(void);

extern s32 func_020038a8(u32 *p, s32 a);
extern u64 func_02080978(void);
extern void func_02043bbc(void);
extern void func_0206cbdc(s32 a, s32 b, s32 c);
extern void func_020d04c0(s32 a, s16 b);
extern void func_020cf9d8(s32 a, s16 b, s32 c);
extern void func_020cf870(s32 a, s16 b, s32 c);
extern u32 *func_020c8068(u32 *p, s32 a, s32 b, s16 c);
extern void func_020c6edc(u32 *p);
extern u32 func_020c710c(u32 *p);
extern u32 func_020c7094(u32 *p);
extern void func_020066f0(s32 a, u32 b);

u32 func_0204386c(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    Obj *iVar10;
    Unk2 *iVar2;
    s32 iVar11;
    u32 local_30;
    s32 k316;
    s32 uVar12;
    s16 local_4c;
    s32 iVar8;
    u32 local_54;
    u32 iVar19;
    s8 local_40;

    iVar2                  = (Unk2 *) func_020038a8(param_1, 0x7424);
    data_0214daa4          = (u8 *) (s32) iVar2;
    *(s32 *) data_0214daa4 = (s32) func_02080978();
    func_02043bbc();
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
        iVar2 = (Unk2 *) (uVar18 * 0x14);
        if ((*(u16 *) (data_02159e9c + (s32) iVar2 + 0x20) & 1) != 0) {
            *(u8 *) (data_0214daa4 + uVar18 + 0x19) = (u8) local_4c;
            bVar20                                  = (*(u16 *) (data_02159e9c + (s32) iVar2 + 0x20) & 2) != 0;
            *(u8 *) (data_0214daa4 + uVar18 + 0x1c) = (u8) (bVar20 ? local_4c : local_44);
            sVar7                                   = (s16) uVar18;
            if (*(s8 *) (data_0214daa4 + uVar18 + 0x1c) != 0) {
                iVar3 = *(s32 *) (data_02159e9c + (s32) iVar2 + 0x24);
                if (0 != iVar3) {
                    func_0206cbdc(iVar3, (s32) (data_0214daa4 + 0x1a4 + local_54), 0x85c);
                }
                iVar17 = (s32) local_44;
                iVar13 = local_44;
                iVar11 = local_44;
                do {
                    iVar8  = local_40;
                    iVar10 = (Obj *) ((s32) (s32) data_02159e9c + 0x20 + (s32) iVar2);
                    iVar3  = iVar10->unk_08;
                    if (iVar3 != 0) {
                        iVar8 = (s16) iVar17 * 0x13c + iVar3;
                    }
                    iVar10 = (Obj *) (*(s32 *) (0xc + (s32) iVar10));
                    iVar20 = (u8) local_3c;
                    if (0 != (s32) iVar10) {
                        iVar20 = (s32) iVar10 + iVar17 * 0x40;
                    }
                    if (iVar8 != 0) {
                        func_0206cbdc(iVar8, (s32) (data_0214daa4 + 0x1ab8 + iVar15 + iVar13), k316);
                    }
                    if (iVar20 != 0) {
                        func_0206cbdc(iVar20, (s32) (data_0214daa4 + 0x64c8 + iVar19 + iVar11), k64);
                    }
                    iVar13 = 0x13c + iVar13;
                    iVar11 += 0x40;
                    iVar17 = ((1 + iVar17) * 0x1000000) >> 24;
                } while (iVar17 < 0x14);
            } else {
                if (((Unk1 *) data_0214daa4)->unk_06 == -1) {
                    ((Unk1 *) data_0214daa4)->unk_06 = (s8) uVar18;
                }
                func_020d04c0((s32) (data_0214daa4 + 0x1a4 + local_54), sVar7);
                uVar12 = local_30;
                uVar16 = local_30;
                uVar14 = local_30;
                do {
                    func_020cf9d8((s32) (0x1ab8 + data_0214daa4 + (s32) iVar15 + uVar16), sVar7, uVar12);
                    func_020cf870((s32) (0x64c8 + data_0214daa4 + iVar19 + uVar14), sVar7, uVar12);
                    uVar16 += 0x13c;
                    uVar14 = uVar14 + 0x40;
                    uVar12 = (((s32) (uVar12 + 1) * 0x1000000) >> 24);
                } while ((s32) 0x14 > uVar12);
            }
            puVar4                                                         = func_020c8068(param_1, 0, 0x9ec, uVar18);
            *(u32 **) (data_0214daa4 + 4 * (s32) uVar18 + 0x48)            = puVar4;
            *(u32 *) (*(u8 **) (data_0214daa4 + uVar18 * 4 + 0x48) + 0x74) = (u32) func_0203ec80;
        }
        iVar19   = iVar19 + 0x500;
        local_54 = 0x85c + local_54;
        iVar15 += 0x18b0;
        uVar18 = (1 + uVar18);
    } while (uVar18 < 3);
    func_020c6edc(param_1);
    uVar5                              = func_020c710c(param_1);
    iVar2                              = (Unk2 *) ((s32) data_0214daa4);
    iVar2->unk_7404                    = uVar5;
    uVar6                              = func_020c7094(param_1);
    ((Unk1 *) data_0214daa4)->unk_7418 = uVar6;
    func_020066f0(5, (u32) func_02024144);
    return (u32) data_0214daa4;
}
