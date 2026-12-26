/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204e020 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xd];
    s8 unk_a1;
    u8 unk_a2[0xea];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xc8];
    s32 unk_260;
    u8 unk_264[0x4];
    s32 unk_268;
    u8 unk_26c[0x34];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x1b8];
    s32 unk_464;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s16 data_02124e68[];

extern void func_020275b8(s32 a, u8 *b);
extern void func_020275cc(s32 a, u8 *b);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern void func_02027658(s32 a, s32 *b);
extern void func_0202766c(s32 a, s32 *b);
extern void func_02027680(s32 a, s32 *b);
extern s32 func_02028120(u8 *p);
extern s32 func_02028114(u8 *p);
extern s16 func_02068480(s32 a, s32 b);
extern void func_02039128(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_02036874(u8 *p, u8 *q);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern void func_02026b9c(u8 *p);
extern void func_0202674c(u8 *p);

void func_0204dd00(Obj *p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 V0[3];
    s32 V1[3];
    s32 V2[3];
    s32 V3[3];
    s32 V4[3];
    s32 iVarC;
    s32 iVar3;
    u8 iVarI;
    s32 k9;
    s32 t;
    int idx;
    s16 sVar4;
    s32 q268;
    s32 uVar6;
    s32 uVar9;
    s32 iVar7;
    s32 u10;
    u32 iVar8;
    s32 iVar5;

    if (p2 == 0) {
        return;
    }
    if (p3 != 0) {
        func_020275cc(p2, (u8 *) p1 + 948);
    } else {
        func_020275b8(p2, (u8 *) p1 + 948);
    }
    switch (p4) {
        case 0:
            goto P0;
        case 1:
            goto P1;
        case 2:
            goto P2;
    }
    goto PEND;
P0:
    *(T3 *) ((u8 *) p1 + 620) = *(T3 *) ((u8 *) p1 + 948);
    func_0203910c((u8 *) p1);
    func_02037130((u8 *) p1, 0x304);
    goto PEND;
P1:
    func_02027658(p2, V0);
    func_0202766c(p2, V1);
    func_02027680(p2, V2);
    iVar8 = V0[0] - p1->unk_2a0;
    iVar7 = V0[2] - p1->unk_2a8;
    iVar5 = ((s32) (((s64) (s32) iVar8 * (s64) (s32) iVar8 + 0x800) >> 12)) +
            ((s32) (((s64) (s32) iVar7 * (s64) (s32) iVar7 + 0x800) >> 12));
    iVar3 = func_02028120((u8 *) p2);
    u10   = ((s32) (((s64) (s32) iVar3 * (s64) (s32) 0x2000 + 0x800) >> 12));
    func_02027658(p2, V3);
    {
        s32 da = V3[0] - p1->unk_2a0;
        s32 db;
        t  = ((s32) (((s64) (s32) da * (s64) (s32) (*(s32 *) (0x18c + (u8 *) p1)) + 0x800) >> 12));
        db = V3[2] - p1->unk_2a8;
        t  = t + ((s32) (((s64) (s32) db * (s64) (s32) (p1->unk_194) + 0x800) >> 12));
    }
    {
        s16 neg = (t <= 0);
        if (0 == neg) {
            uVar6 = iVar8 + ((s32) (((s64) (s32) (V1[0]) * (s64) (s32) u10 + 0x800) >> 12));
            uVar9 = iVar7 + ((s32) (((s64) (s32) (V1[2]) * (s64) (s32) u10 + 0x800) >> 12));
        } else {
            uVar6 = iVar8 - ((s32) (((s64) (s32) (V1[0]) * (s64) (s32) u10 + 0x800) >> 12));
            uVar9 = iVar7 - ((s32) (((s64) (s32) (V1[2]) * (s64) (s32) u10 + 0x800) >> 12));
        }
    }
    iVar3 = func_02028114((u8 *) p1);
    k9    = 9 * iVar3;
    if (iVar5 > k9) {
        sVar4 = func_02068480(uVar6, uVar9);
        iVar3 = func_02028114((u8 *) p1);
        idx   = (sVar4 >> 4) * 2;
        {
            s32 pm0 = ((s16 *) data_02124e68)[idx] * 3;
            *(s32 *) (0x260 + (u8 *) p1) =
                p1->unk_260 +
                ((s32) (((s64) (s32) (((s32) (((s64) (s32) pm0 * (s64) (s32) iVar3 + 0x800) >> 12))) * (u32) 41 +
                         0x800) >>
                        12));
        }
        iVar3 = func_02028114((u8 *) p1);
        q268  = p1->unk_268;
        {
            s32 pm1 = ((s16 *) data_02124e68)[idx + 1] * 3;
            uVar6   = ((s32) (((s64) (s32) pm1 * (s64) (s32) iVar3 + 0x800) >> 12));
        }
        p1->unk_268 = q268 + ((s32) (((s64) (s32) uVar6 * (u32) 41 + 0x800) >> 12));
    } else {
        *(s32 *) (0x260 + (u8 *) p1) = p1->unk_260 + ((s32) (((s64) (s32) uVar6 * (u32) 41 + 0x800) >> 12));
        p1->unk_268 = p1->unk_268 + ((s32) (((s64) (s32) uVar9 * (u32) 41 + 0x800) >> 12));
    }
    func_02039128((u8 *) p1);
    func_01ff832c(-0x4000, V2, (s32 *) ((u8 *) p1 + 0x2a0), (s32 *) ((u8 *) p1 + 0x278));
    func_02037130((u8 *) p1, 0x300);
    iVar3 = func_02028114((u8 *) p1);
    if (iVar5 > iVar3 * 25) {
        func_0203e5ac((u8 *) p1, 0, 0x12);
        p1->unk_464 = 0;
    } else if (iVar5 > k9) {
        func_0203e5ac((u8 *) p1, 0, 0x11);
        p1->unk_464 = 0;
    } else {
        p1->unk_464 = 1;
    }
    goto PEND;
P2:
    func_02039128((u8 *) p1);
    func_0203910c((u8 *) p1);
    func_02037130((u8 *) p1, 0x300);
    p1->unk_464 = 1;
PEND:
    iVarC = func_02036874((u8 *) p1, 948 + (u8 *) p1);
    if (p1->unk_464 != 0) {
        iVar3 = func_02028120((u8 *) p1);
        if (*(s32 *) (0x3b8 + (u8 *) p1) > ((s32) (((s64) (s32) iVar3 * (u32) 0x300c + 0x800) >> 12))) {
            iVarI = 2;
        } else {
            iVar3 = func_02028120((u8 *) p1);
            iVarI = 0;
            if (*(s32 *) (0x3b8 + (u8 *) p1) > ((s32) (((s64) (s32) iVar3 * (u32) 0x2008 + 0x800) >> 12))) {
                iVarI = 1;
            }
        }
        if (p1->unk_a1 == 0) {
            if (p5 != 0) {
                func_02027658(p2, V4);
                {
                    s32 d4b  = V4[2] - p1->unk_2a8;
                    s32 d4a  = V4[0] - p1->unk_2a0;
                    s16 neg2 = (((s32) (((s64) (s32) d4a * (s64) (s32) (p1->unk_18c) + 0x800) >> 12)) +
                                ((s32) (((s64) (s32) d4b * (s64) (s32) (p1->unk_194) + 0x800) >> 12))) <= 0;
                    if (neg2 == 0) {
                        func_0203e5ac((u8 *) p1, 0, 0x88);
                    } else {
                        func_0203e5ac((u8 *) p1, 0, 0x89);
                    }
                }
                if (iVarI == 0) {
                    goto A0;
                }
                if (iVarI == 1) {
                    goto A1;
                }
                if (iVarI != 2) {
                    goto ENDA;
                }
                func_0203e5ac((u8 *) p1, 1, 0x1f);
                goto ENDA;
            A1:
                func_0203e5ac((u8 *) p1, 1, 0x20);
                goto ENDA;
            A0:
                func_0203e5ac((u8 *) p1, 1, 0x21);
            ENDA:;
            } else {
                if (iVarI == 0) {
                    goto B0;
                }
                if (iVarI == 1) {
                    goto B1;
                }
                if (iVarI != 2) {
                    goto ENDB;
                }
                func_0203e5ac((u8 *) p1, 0, 0x85);
                func_0203e5ac((u8 *) p1, 1, 0);
                goto ENDB;
            B1:
                func_0203e5ac((u8 *) p1, 0, 0x86);
                func_0203e5ac((u8 *) p1, 1, 0);
                goto ENDB;
            B0:
                func_0203e5ac((u8 *) p1, 0, 0x87);
                func_0203e5ac((u8 *) p1, 1, 0);
            ENDB:;
            }
        } else {
            func_0203e5ac((u8 *) p1, 0, 0x8a);
            if (iVarI == 0) {
                goto C0;
            }
            if (iVarI == 1) {
                goto C1;
            }
            if (2 != iVarI) {
                goto ENDC;
            }
            func_0203e5ac((u8 *) p1, 1, 0x1f);
            goto ENDC;
        C1:
            func_0203e5ac((u8 *) p1, 1, 0x20);
            goto ENDC;
        C0:
            func_0203e5ac((u8 *) p1, 1, 0x21);
        ENDC:;
        }
        iVar3 = func_02028120((u8 *) p1);
        if (iVarC < ((s32) (((s64) (s32) iVar3 * (u32) 0x300c + 0x800) >> 12))) {
            p1->unk_93 = 0x10;
        } else {
            p1->unk_93 = 7;
        }
        if (p4 != 0) {
            return;
        }
        if (0x6000 >= iVarC) {
            return;
        }
        func_0203e5ac((u8 *) p1, 0, 0x12);
        func_0203e5ac((u8 *) p1, 1, 0);
        func_0202674c((u8 *) p1);
        *(u8 *) (0x93 + (u8 *) p1)  = 7;
        *(s32 *) (0x464 + (u8 *) p1) = 0;
        return;
    }
    if (0x3000 <= iVarC) {
        return;
    }
    func_0203e5ac((u8 *) p1, 0, 0);
    func_02026b9c((u8 *) p1);
    p1->unk_464 = 1;
}
