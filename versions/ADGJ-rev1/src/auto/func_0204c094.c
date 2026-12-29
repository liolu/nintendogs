/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204c3b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe8];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
    u8 unk_f0[0x58];
    s16 unk_13e;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89;
    u8 unk_8a;
    u8 unk_8b[0x1e1];
    s32 unk_26c;
    u32 unk_270;
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x1dc];
    s32 unk_464;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 *data_0214b484;
extern u8 *data_02153704;

extern s32 func_020360a0(u8 *p);
extern void func_02027630(s32 a, s32 *b);
extern void func_0202761c(s32 a, u8 *b);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_02032510(u8 *p);
extern s32 func_020276d0(s32 a);
extern void func_02035710(u8 *p);
extern void func_020355c8(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_020352ec(u8 *p, s32 a);
extern void func_0202f8a4(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_01ffda04(s32 a);
extern void func_02038f0c(u8 *p, s32 *a, s32 b);

void func_0204c094(Obj *param_1, s32 param_2, s32 param_3) {
    s64 w64;
    s32 local_40[3];
    s32 aiStack_34[3];
    Unk2 *iVar6;
    s32 iVar9;
    s32 iVar10;
    s32 iVar11;
    s32 uVar13;
    s32 uVar12;
    s32 dx;
    s32 dz;
    u32 t;
    s32 bVar5;
    s32 f;
    s32 g;

    uVar13 = -1;
    uVar12 = -1;
    iVar6  = (Unk2 *) (func_020360a0((u8 *) param_1));
    if ((s32) iVar6 != 0) {
        func_02027630((s32) iVar6, local_40);
        func_0202761c((s32) iVar6, (u8 *) param_1 + 0x278);
        iVar11 = param_1->unk_2a0;
        iVar10 = param_1->unk_2a8;
        uVar13 = ((s32) ((((s64) (s32) (((Unk1 *) data_02153704)->unk_0c)) * (s64) (s32) (((Unk1 *) data_02153704)->unk_0c) +
                          0x800) >>
                         12));
        w64    = (s32) uVar13;
        uVar12 = (s32) ((w64 * 0x334 + 0x800) >> 12);
        dx     = local_40[0] - iVar11;
        dz     = local_40[2] - iVar10;
        if (((s32) ((((s64) (s32) (iVar11)) * (s64) (s32) (iVar11) + 0x800) >> 12)) +
                ((s32) ((((s64) (s32) (iVar10)) * (s64) (s32) (iVar10) + 0x800) >> 12)) <
            uVar12) {
            param_1->unk_464 = 0;
        } else {
            t              = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = t;
            if ((u16) (((u32) (u16) t * 0x96) >> 16) == 0) {
                if (param_3 != 0) {
                    t                = *data_0214b484 * 0x10dcd + 1;
                    *data_0214b484   = t;
                    param_1->unk_464 = (u16) (((u32) (u16) t * 3) >> 16);
                } else {
                    if (param_1->unk_464 == 0) {
                        t                = *data_0214b484 * 0x10dcd + 1;
                        *data_0214b484   = t;
                        param_1->unk_464 = 1 + (u16) (((u32) t << 16) >> 31);
                    }
                }
            }
        }
        switch (param_1->unk_464) {
            case 0:
                param_1->unk_26c = param_1->unk_2a0 - dx * 2;
                param_1->unk_270 = 0;
                param_1->unk_274 = param_1->unk_2a8 - dz * 2;
                break;
            case 1:
                param_1->unk_26c = local_40[2];
                param_1->unk_270 = 0;
                param_1->unk_274 = -local_40[0];
                break;
            case 2:
                param_1->unk_26c = -local_40[2];
                param_1->unk_270 = 0;
                param_1->unk_274 = local_40[0];
                break;
        }
        func_02036fbc((u8 *) param_1, 0x302);
        uVar13 = func_02032510((u8 *) param_1);
        uVar12 = func_020276d0((s32) iVar6);
    }
    func_02035710((u8 *) param_1);
    if (param_2 == 0) {
        *(T3 *) ((u8 *) param_1 + 0x3d8) = *(T3 *) ((u8 *) param_1 + 0x278);
    } else {
        func_020355c8((u8 *) param_1);
    }
    if (func_020286ec((u8 *) param_1, 0, 1) != 0) {
        return;
    }
    if (func_02035454((u8 *) param_1, 0) != 0) {
        if ((s32) iVar6 == 0) {
            return;
        }
        param_1->unk_8a = func_020276d0((s32) iVar6);
        func_0203e2b8((u8 *) param_1, 0x302);
        return;
    }
    if (func_020352ec((u8 *) param_1, 0) != 0) {
        return;
    }
    if ((s32) iVar6 == 0) {
        func_0202f8a4((u8 *) param_1);
        return;
    }
    iVar9 = iVar6->unk_ea;
    bVar5 = param_1->unk_88;
    if (iVar9 < 620) {
        goto Z1;
    }
    if (iVar9 > 623) {
        goto Z1;
    }
    if (iVar6->unk_13e == bVar5) {
        f = 1;
        goto J1;
    }
Z1:
    f = 0;
J1:
    if (f != 0) {
        g = 1;
        goto L3a4;
    }
    if (iVar9 < 601) {
        goto Z2;
    }
    if (iVar9 <= 607) {
        f = 1;
        goto J2;
    }
Z2:
    f = 0;
J2:
    if (f == 0) {
        goto L3a0;
    }
    iVar11 = iVar6->unk_ee;
    if (iVar11 < 620) {
        goto Z3;
    }
    if (iVar11 > 623) {
        goto Z3;
    }
    if (iVar6->unk_13e == bVar5) {
        g = 1;
        goto J3;
    }
Z3:
    g = 0;
J3:
    if (g != 0) {
        g = 1;
        goto L3a4;
    }
L3a0:
    g = 0;
L3a4:
    if (g != 0) {
        goto Lg;
    }
    if ((s32) iVar6 == 0) {
        return;
    }
    param_1->unk_8a = func_020276d0((s32) iVar6);
    func_0203e2b8((u8 *) param_1, 0x302);
    return;
Lg:
    if (uVar13 == -1) {
        return;
    }
    if (uVar13 == uVar12) {
        return;
    }
    iVar6 = (Unk2 *) func_01ffda04(uVar13);
    if ((s32) iVar6 == 0) {
        return;
    }
    func_02027630((s32) iVar6, aiStack_34);
    func_02038f0c((u8 *) param_1, aiStack_34, uVar13);
}
