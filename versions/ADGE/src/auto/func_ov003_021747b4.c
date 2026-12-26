/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02176714 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern s32 data_02150e58[];
extern u8 *data_0215a064;
extern s32 data_0214da80;
extern u32 *data_0214da84;

s32 func_02028120(u8 *p);
void func_020447ac(s32 *v);
void func_01ff832c(s32 k, s32 *a, s32 *b, s32 *c);
void func_021145d8(s32 x, s32 *a, s32 *b, s32 *c);
void func_0203910c(u8 *p);
void func_02037130(u8 *p, s32 n);
void func_0206823c(s32 *a, s32 *b, s32 *c);
s32 func_02067c34(s32 a);
s32 func_01ff8958(s32 a, s32 b);
s32 func_020681f8(s32 *a, s32 *b);
s32 func_0203535c(u8 *p);
void func_0203e5ac(u8 *p, s32 a, s32 b);
void func_0203e5e8(u8 *p, s32 v);
void func_0208a418(s32 *p, s32 n);
s32 func_02026de0(u8 *p);
void func_0202fa5c(u8 *p);
void func_0202d804(u8 *p, s32 a);

typedef struct { s32 v[3]; } V3;

s32 func_ov003_021747b4(u8 *p)
{
    s32 bVar2 = 0;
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

    uVar6 = func_02028120(p);
    uVar12 = ((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0x2ca6) + 0x800) >> 12));
    func_020447ac(a8);
    vA[0] = data_02150e58[20];
    vA[1] = data_02150e58[23];
    vA[2] = data_02150e58[26];
    vB[0] = data_02150e58[21];
    vB[1] = data_02150e58[24];
    vB[2] = data_02150e58[27];
    pq = *(s32 *)(data_0215a064 + 0x1c);
    *(V3 *)vC = *(V3 *)(pq + 0x3c);

    uVar6 = func_02028120(p);
    func_01ff832c(((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0x5000) + 0x800) >> 12)), vB, vC, aiStack_78);
    uVar6 = func_02028120(p);
    func_01ff832c(((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0xffffe000) + 0x800) >> 12)), vB, vC, aiStack_6c);
    L60[0] = 0;
    L60[2] = 0;
    L60[1] = 0x10000;
    func_01ff832c(-0x1000, a8, L60, L60);
    func_021145d8(data_0214da80, b4, aiStack_78, L60);
    func_021145d8(data_0214da80, (s32 *)(p + 0x3b4), aiStack_6c, L60);

    uVar6 = func_02028120(p);
    func_01ff832c(((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0xffffc800) + 0x800) >> 12)), vB, b4, b4);
    uVar6 = func_02028120(p);
    func_01ff832c((s32)((((s64)1 - (s64)(s32)uVar6) * 0x800) >> 12), a8, b4, b4);
    uVar6 = func_02028120(p);
    func_01ff832c(((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0xf000) + 0x800) >> 12)), vB, (s32 *)(p + 0x3b4), (s32 *)(p + 0x3b4));
    uVar6 = func_02028120(p);
    func_01ff832c(((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0x1000) + 0x800) >> 12)), vA, (s32 *)(p + 0x3b4), (s32 *)(p + 0x3b4));
    uVar6 = func_02028120(p);
    func_01ff832c(((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0xffffe800) + 0x800) >> 12)), a8, b4, (s32 *)(p + 0x26c));

    func_0203910c(p);
    func_02037130(p, 0x200);
    *(V3 *)(p + 0x390) = *(V3 *)b4;

    if (*(s32 *)(p + 0x48c) < 8) {
        iVar7 = *(s32 *)(p + 0x48c) << 9;
    } else {
        iVar7 = 0x1000;
    }
    func_0206823c(b4, (s32 *)(p + 0x2a0), &L60[3]);

    iVar8 = ((s32)(((s64)(s32)(uVar12) * (s64)(s32)(uVar12) + 0x800) >> 12)) - ((s32)(((s64)(s32)(L60[4]) * (s64)(s32)(L60[4]) + 0x800) >> 12));
    iVar11 = 0;
    if (iVar8 > 0) {
        iVar11 = func_02067c34(iVar8);
    }
    iVar8 = ((s32)(((s64)(s32)(L60[3]) * (s64)(s32)(L60[3]) + 0x800) >> 12)) + ((s32)(((s64)(s32)(L60[5]) * (s64)(s32)(L60[5]) + 0x800) >> 12));
    if (iVar8 != 0) {
        iVar8 = func_02067c34(iVar8);
        if (iVar8 < iVar11) {
            iVar8 -= iVar11;
            uVar6 = -((s32)(((s64)(s32)(iVar8) * (s64)(s32)(iVar7) + 0x800) >> 12));
            puVar13 = a8;
        } else {
            iVar8 = func_01ff8958(iVar8 - iVar11, iVar8);
            uVar6 = ((s32)(((s64)(s32)(iVar8) * (s64)(s32)(iVar7) + 0x800) >> 12));
            puVar13 = &L60[3];
        }
        if (*(s32 *)(p + 0x2a4) > 0) {
            uVar6 = ((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0xe0) + 0x800) >> 12));
            *(s32 *)(p + 0x260) = ((s32)(((s64)(s32)(*(s32 *)(p + 0x260)) * (s64)(s32)(0xf00) + 0x800) >> 12)) + ((s32)(((s64)(s32)(puVar13[0]) * (s64)(s32)(uVar6) + 0x800) >> 12));
            *(s32 *)(p + 0x268) = ((s32)(((s64)(s32)(*(s32 *)(p + 0x268)) * (s64)(s32)(0xf00) + 0x800) >> 12)) + ((s32)(((s64)(s32)(puVar13[2]) * (s64)(s32)(uVar6) + 0x800) >> 12));
        } else {
            uVar6 = ((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0x80) + 0x800) >> 12));
            *(s32 *)(p + 0x260) = *(s32 *)(p + 0x260) + ((s32)(((s64)(s32)(puVar13[0]) * (s64)(s32)(uVar6) + 0x800) >> 12));
            *(s32 *)(p + 0x268) = *(s32 *)(p + 0x268) + ((s32)(((s64)(s32)(puVar13[2]) * (s64)(s32)(uVar6) + 0x800) >> 12));
        }
    }

    if (*(s16 *)(p + 0xea) == 0x3a8) {
        func_0206823c(b4, (s32 *)(p + 0x2c4), v48);
        lA = (s64)v48[2] * v48[2] + 0x800;
        lB = (s64)v48[0] * v48[0] + 0x800;
        lC = (s64)v48[1] * v48[1] + 0x800;
        sum = (s32)(lA >> 12) + ((s32)(lB >> 12) + (s32)(lC >> 12));
        uVar6 = func_02028120(p);
        if (sum > ((s32)(((s64)(s32)(uVar6) * (s64)(s32)(0x200) + 0x800) >> 12))) {
            uVar12 = func_020681f8((s32 *)(p + 0x18c), v48);
            uVar6 = uVar12;
            if (uVar12 > 0) {
                bVar2 = 1;
            } else {
                uVar6 = 1;
                local_b8 = uVar6;
            }
        }
    }

    iVar7 = *(s16 *)(p + 0x152);
    if (iVar7 > 0x120) goto gt;
    if (iVar7 >= 0x120) goto lcg;
    if (iVar7 > 1) goto end;
    if (iVar7 < 0) goto end;
    if (iVar7 == 0) goto c0;
    if (iVar7 != 1) goto end;
    goto c1;
gt:
    if (iVar7 > 290) goto end;
    if (iVar7 < 289) goto end;
    if (iVar7 == 289) goto c289;
    if (iVar7 != 290) goto end;
    goto c290;
lcg:
    uVar6 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = uVar6;
    if ((u16)((((u16)uVar6) * 40u) >> 16) == 0) goto end;
c0:
    func_0203e5ac(p, 0, 289);
    goto end;
c1:
    func_0203e5ac(p, 0, 290);
    goto end;
c289:
    if (func_0203535c(p) != 0) {
        func_0203e5ac(p, 0, 290);
    }
    goto end;
c290:
    if (func_0203535c(p) != 0) {
        func_0203e5ac(p, 0, 289);
    }
end:
    piVar9 = (s32 *)(p + 0x95c);
    *(s32 *)(p + 0x48c) = *(s32 *)(p + 0x48c) + 1;
    func_0208a418(piVar9, 0x26);
    *(u8 *)(p + 0xb9) = 2;
    bVar5 = func_02026de0(p);
    if (bVar5) {
        func_0202fa5c(p);
        return 1;
    }
    if (*(s32 *)(p + 0x48c) > 300) {
        func_0202d804(p, 0);
        v3c[0] = data_02150e58[19];
        v3c[1] = data_02150e58[22];
        v3c[2] = data_02150e58[25];
        uVar6 = func_020681f8(v3c, (s32 *)(p + 0x198));
        if ((s32)uVar6 < 0) {
            *(s32 *)(p + 0x488) = 0;
            func_0203e5e8(p, 0x20b);
        } else {
            *(s32 *)(p + 0x488) = 0;
            func_0203e5e8(p, 0x20c);
        }
        return 1;
    }
    if ((*(u16 *)(data_0215a064 + 0x84) & 1) == 0) {
        func_0202d804(p, 0);
        v30[0] = data_02150e58[19];
        v30[1] = data_02150e58[22];
        v30[2] = data_02150e58[25];
        uVar6 = func_020681f8(v30, (s32 *)(p + 0x198));
        if ((s32)uVar6 < 0) {
            *(s32 *)(p + 0x488) = 0;
            func_0203e5e8(p, 0x20b);
        } else {
            *(s32 *)(p + 0x488) = 0;
            func_0203e5e8(p, 0x20c);
        }
        return 1;
    }
    if (bVar2) {
        func_0203e5e8(p, 0x3a9);
        return 1;
    }
    if (local_b8 == 0) {
        return 0;
    }
    func_0203e5e8(p, 0x3aa);
    return 1;
}
