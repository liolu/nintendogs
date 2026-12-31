/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02176714 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb9];
    u8 unk_b9;
    u8 pad_ba[0x30];
    s16 unk_ea;
    u8 pad_ec[0x66];
    s16 unk_152;
    u8 pad_154[0x10c];
    s32 unk_260;
    u8 pad_264[0x4];
    s32 unk_268;
    u8 pad_26c[0x38];
    s32 unk_2a4;
    u8 pad_2a8[0x1e0];
    s32 unk_488;
    s32 unk_48c;
} Unk1;

typedef struct {
    u8 pad_0[0x1c];
    s32 unk_1c;
    u8 pad_20[0x64];
    u16 unk_84;
    u8 pad_86[0x2];
} Obj;

extern s32 data_02155668[];
extern u8 *data_0215ca54;
extern s32 data_02151e80;
extern u32 *data_02151e84;

s32 func_02023200(u8 *p);
void func_0203fb9c(s32 *v);
void func_01ffdde8(s32 k, s32 *a, s32 *b, s32 *c);
void func_020ac170(s32 x, s32 *a, s32 *b, s32 *c);
void func_020344fc(u8 *p);
void func_02032520(u8 *p, s32 n);
void func_02063658(s32 *a, s32 *b, s32 *c);
s32 func_02063050(s32 a);
s32 func_01ff85cc(s32 a, s32 b);
s32 func_02063614(s32 *a, s32 *b);
s32 func_0203074c(u8 *p);
void func_0203999c(u8 *p, s32 a, s32 b);
void func_020399d8(u8 *p, s32 v);
void func_0209d088();
s32 func_02021ec0(u8 *p);
void func_0202ae4c(u8 *p);
void func_02028bf4(u8 *p, s32 a);

typedef struct {
    s32 v[3];
} V3;

s32 func_ov003_02179614(Unk1 *p) {
    s32 bVar2    = 0;
    s32 local_b8 = 0;
    s32 b4[3];
    s32 a8[3];
    s32 vA[3];
    s32 vB[3];
    s32 vC[3];
    s32 aiStack_78[3];
    s32 aiStack_6c[3];
    s32 L60[6];
    s32 v48[3];
    s32 v3c[3];
    s32 v30[3];
    s32 *puVar13;
    s32 uVar6, uVar12, iVar7, iVar8, iVar11, sum, pq;
    s64 lA, lB, lC;
    s32 bVar5;
    s32 *piVar9;

    uVar6  = func_02023200((u8 *) p);
    uVar12 = ((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0x2ca6) + 0x800) >> 12));
    func_0203fb9c(a8);
    vA[0]      = data_02155668[20];
    vA[1]      = data_02155668[23];
    vA[2]      = data_02155668[26];
    vB[0]      = data_02155668[21];
    vB[1]      = data_02155668[24];
    vB[2]      = data_02155668[27];
    pq         = ((Obj *) data_0215ca54)->unk_1c;
    *(V3 *) vC = *(V3 *) (pq + 0x3c);

    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8(((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0x5000) + 0x800) >> 12)), vB, vC, aiStack_78);
    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8(((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0xffffe000) + 0x800) >> 12)), vB, vC, aiStack_6c);
    L60[0] = 0;
    L60[2] = 0;
    L60[1] = 0x10000;
    func_01ffdde8(-0x1000, a8, L60, L60);
    func_020ac170(data_02151e80, b4, aiStack_78, L60);
    func_020ac170(data_02151e80, (s32 *) ((u8 *) p + 0x3b4), aiStack_6c, L60);

    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8(((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0xffffc800) + 0x800) >> 12)), vB, b4, b4);
    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8((s32) ((((s64) 1 - (s64) (s32) uVar6) * 0x800) >> 12), a8, b4, b4);
    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8(((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0xf000) + 0x800) >> 12)), vB, (s32 *) ((u8 *) p + 0x3b4),
                  (s32 *) ((u8 *) p + 0x3b4));
    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8(((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0x1000) + 0x800) >> 12)), vA, (s32 *) ((u8 *) p + 0x3b4),
                  (s32 *) ((u8 *) p + 0x3b4));
    uVar6 = func_02023200((u8 *) p);
    func_01ffdde8(((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0xffffe800) + 0x800) >> 12)), a8, b4,
                  (s32 *) ((u8 *) p + 0x26c));

    func_020344fc((u8 *) p);
    func_02032520((u8 *) p, 0x200);
    *(V3 *) ((u8 *) p + 0x390) = *(V3 *) b4;

    if (p->unk_48c < 8) {
        iVar7 = p->unk_48c << 9;
    } else {
        iVar7 = 0x1000;
    }
    func_02063658(b4, (s32 *) ((u8 *) p + 0x2a0), &L60[3]);

    iVar8 = ((s32) (((s64) (s32) (uVar12) * (s64) (s32) (uVar12) + 0x800) >> 12)) -
            ((s32) (((s64) (s32) (L60[4]) * (s64) (s32) (L60[4]) + 0x800) >> 12));
    iVar11 = 0;
    if (iVar8 > 0) {
        iVar11 = func_02063050(iVar8);
    }
    iVar8 = ((s32) (((s64) (s32) (L60[3]) * (s64) (s32) (L60[3]) + 0x800) >> 12)) +
            ((s32) (((s64) (s32) (L60[5]) * (s64) (s32) (L60[5]) + 0x800) >> 12));
    if (iVar8 != 0) {
        iVar8 = func_02063050(iVar8);
        if (iVar8 < iVar11) {
            iVar8 -= iVar11;
            uVar6   = -((s32) (((s64) (s32) (iVar8) * (s64) (s32) (iVar7) + 0x800) >> 12));
            puVar13 = a8;
        } else {
            iVar8   = func_01ff85cc(iVar8 - iVar11, iVar8);
            uVar6   = ((s32) (((s64) (s32) (iVar8) * (s64) (s32) (iVar7) + 0x800) >> 12));
            puVar13 = &L60[3];
        }
        if (p->unk_2a4 > 0) {
            uVar6      = ((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0xe0) + 0x800) >> 12));
            p->unk_260 = ((s32) (((s64) (s32) (p->unk_260) * (s64) (s32) (0xf00) + 0x800) >> 12)) +
                         ((s32) (((s64) (s32) (puVar13[0]) * (s64) (s32) (uVar6) + 0x800) >> 12));
            p->unk_268 = ((s32) (((s64) (s32) (p->unk_268) * (s64) (s32) (0xf00) + 0x800) >> 12)) +
                         ((s32) (((s64) (s32) (puVar13[2]) * (s64) (s32) (uVar6) + 0x800) >> 12));
        } else {
            uVar6      = ((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0x80) + 0x800) >> 12));
            p->unk_260 = p->unk_260 + ((s32) (((s64) (s32) (puVar13[0]) * (s64) (s32) (uVar6) + 0x800) >> 12));
            p->unk_268 = p->unk_268 + ((s32) (((s64) (s32) (puVar13[2]) * (s64) (s32) (uVar6) + 0x800) >> 12));
        }
    }

    if (p->unk_ea == 0x3a8) {
        func_02063658(b4, (s32 *) ((u8 *) p + 0x2c4), v48);
        lA    = (s64) v48[2] * v48[2] + 0x800;
        lB    = (s64) v48[0] * v48[0] + 0x800;
        lC    = (s64) v48[1] * v48[1] + 0x800;
        sum   = (s32) (lA >> 12) + ((s32) (lB >> 12) + (s32) (lC >> 12));
        uVar6 = func_02023200((u8 *) p);
        if (sum > ((s32) (((s64) (s32) (uVar6) * (s64) (s32) (0x200) + 0x800) >> 12))) {
            uVar12 = func_02063614((s32 *) ((u8 *) p + 0x18c), v48);
            uVar6  = uVar12;
            if (uVar12 > 0) {
                bVar2 = 1;
            } else {
                uVar6    = 1;
                local_b8 = uVar6;
            }
        }
    }

    iVar7 = p->unk_152;
    if (iVar7 > 0x120) {
        goto gt;
    }
    if (iVar7 >= 0x120) {
        goto lcg;
    }
    if (iVar7 > 1) {
        goto end;
    }
    if (iVar7 < 0) {
        goto end;
    }
    if (iVar7 == 0) {
        goto c0;
    }
    if (iVar7 != 1) {
        goto end;
    }
    goto c1;
gt:
    if (iVar7 > 290) {
        goto end;
    }
    if (iVar7 < 289) {
        goto end;
    }
    if (iVar7 == 289) {
        goto c289;
    }
    if (iVar7 != 290) {
        goto end;
    }
    goto c290;
lcg:
    uVar6          = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = uVar6;
    if ((u16) ((((u16) uVar6) * 40u) >> 16) == 0) {
        goto end;
    }
c0:
    func_0203999c((u8 *) p, 0, 289);
    goto end;
c1:
    func_0203999c((u8 *) p, 0, 290);
    goto end;
c289:
    if (func_0203074c((u8 *) p) != 0) {
        func_0203999c((u8 *) p, 0, 290);
    }
    goto end;
c290:
    if (func_0203074c((u8 *) p) != 0) {
        func_0203999c((u8 *) p, 0, 289);
    }
end:
    piVar9     = (s32 *) ((u8 *) p + 0x95c);
    p->unk_48c = p->unk_48c + 1;
    func_0209d088(piVar9, 0x25, 1);
    p->unk_b9 = 2;
    bVar5     = func_02021ec0((u8 *) p);
    if (bVar5) {
        func_0202ae4c((u8 *) p);
        return 1;
    }
    if (p->unk_48c > 300) {
        func_02028bf4((u8 *) p, 0);
        v3c[0] = data_02155668[19];
        v3c[1] = data_02155668[22];
        v3c[2] = data_02155668[25];
        uVar6  = func_02063614(v3c, (s32 *) ((u8 *) p + 0x198));
        if ((s32) uVar6 < 0) {
            p->unk_488 = 0;
            func_020399d8((u8 *) p, 0x20b);
        } else {
            p->unk_488 = 0;
            func_020399d8((u8 *) p, 0x20c);
        }
        return 1;
    }
    if ((((Obj *) data_0215ca54)->unk_84 & 1) == 0) {
        func_02028bf4((u8 *) p, 0);
        v30[0] = data_02155668[19];
        v30[1] = data_02155668[22];
        v30[2] = data_02155668[25];
        uVar6  = func_02063614(v30, (s32 *) ((u8 *) p + 0x198));
        if ((s32) uVar6 < 0) {
            p->unk_488 = 0;
            func_020399d8((u8 *) p, 0x20b);
        } else {
            p->unk_488 = 0;
            func_020399d8((u8 *) p, 0x20c);
        }
        return 1;
    }
    if (bVar2) {
        func_020399d8((u8 *) p, 0x3a9);
        return 1;
    }
    if (local_b8 == 0) {
        return 0;
    }
    func_020399d8((u8 *) p, 0x3aa);
    return 1;
}
