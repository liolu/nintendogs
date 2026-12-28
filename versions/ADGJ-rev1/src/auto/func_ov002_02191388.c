/* compiler: 1.2/base */
/* func_ov003_02195754 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b484[];
extern u8 data_02138712[];
extern u8 data_02153708[];

extern u8 *func_02035ff4(u8 *p);
extern s32 func_0203606c(u8 *p);
extern s32 func_0210bebc(u8 *p);
extern void func_02038ef8(u8 *p);
extern void func_02027608(u8 *a, s32 *b);
extern void func_02036fbc(u8 *p, s32 v);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern s32 func_0206902c(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_0200c4c8(u8 *p, s32 *b);
extern void func_0201419c(u8 *p, s32 v);
extern void func_020ead20(s32 *p, s32 v);
extern void func_020286ec(u8 *p, s32 a, s32 b);
extern u32 func_0203e2b8(u8 *p, s32 v);
extern void func_02035e20(u8 *p);
extern u32 func_02027474(u8 *p, s32 v);
extern void func_0202f960(u8 *p);
extern s32 func_02038180(u8 *p);

typedef struct {
    u32 w[3];
} T12;

u32 func_ov002_02191388(u8 *pa) {
    u8 *param_1 = pa;
    u8 *iVar6;
    u8 *iVar7;
    s32 iVar8, iVar10;
    s32 local_20[3];
    s32 bVar3;
    s32 fl;
    s32 st;
    u32 uVar9;
    u8 *puVar4;
    u8 *P;
    u32 newL;

    iVar6 = func_02035ff4(param_1);
    iVar7 = (u8 *) func_0203606c(param_1);
    if (iVar7 == 0 || iVar6 == 0) {
        goto L178;
    }
    if (*(s16 *) (iVar6 + 0x90) == 0 || *(s16 *) (iVar6 + 0x90) == 2) {
        bVar3 = 1;
    } else if (*(s16 *) (iVar6 + 0x94) == 0x35 && func_0210bebc(iVar6) == 0) {
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
    if (bVar3 != 0) {
        goto L178;
    }

    func_02038ef8(param_1);
    func_02027608(iVar7, (s32 *) (param_1 + 0x278));
    func_02036fbc(param_1, 0x300);
    *(T12 *) (param_1 + 0x3d8) = *(T12 *) (param_1 + 0x278);
    func_02069634((s32 *) (param_1 + 0x3d8), (s32 *) (param_1 + 0x300), local_20);
    iVar8 = ((s32) (((s64) (local_20[0]) * (local_20[0]) + 0x800) >> 12)) +
            ((s32) (((s64) (local_20[2]) * (local_20[2]) + 0x800) >> 12));
    iVar10 = *(s32 *) (param_1 + 0x4a8);
    if (iVar8 > ((s32) (((s64) (iVar10) * (iVar10) + 0x800) >> 12))) {
        iVar8 = func_0206902c(iVar8);
        iVar8 = func_01ff8958(iVar8 - iVar10, iVar8);
        *(s32 *) (param_1 + 0x260) += ((s32) (((s64) (local_20[0]) * (iVar8 >> 4) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x268) += ((s32) (((s64) (local_20[2]) * (iVar8 >> 4) + 0x800) >> 12));
    }
    func_0200c4c8(param_1, (s32 *) (param_1 + 0x278));

L178:
    if (iVar7 != 0) {
        u32 *Pw = *(u32 **) data_0214b484;
        newL    = *Pw * 0x10dcd + 1;
        *Pw     = newL;
        if ((u16) (((u32) (u16) newL * 400u) >> 16) == 0) {
            *(s32 *) (param_1 + 0x188) = 1;
            *(s32 *) (iVar7 + 0x188)   = 0;
        }
    }
    func_0201419c(param_1, 1);
    func_020ead20((s32 *) (param_1 + 0x958), 0x27);
    func_020286ec(param_1, 0, 1);
    *(s32 *) (param_1 + 0x4ac) += 1;
    puVar4 = *(u8 **) data_02153708;
    if (*(u16 *) puVar4 == 0x8003) {
        fl = 0;
        goto Lmerge;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        fl = 0;
        goto Lmerge;
    }
    if (iVar6 == 0) {
        goto L27c;
    }
    if (*(s16 *) (iVar6 + 0x90) == 0 || *(s16 *) (iVar6 + 0x90) == 2) {
        bVar3 = 1;
    } else if (*(s16 *) (iVar6 + 0x94) == 0x35 && func_0210bebc(iVar6) == 0) {
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
    if (bVar3 == 0) {
        goto L298;
    }
L27c:
    func_0203e2b8(param_1, 93);
    func_02035e20(param_1);
    fl = 1;
    goto Lmerge;
L298:
    fl = 0;
Lmerge:
    if (fl != 0) {
        *(s16 *) (param_1 + 0xfa) = 0;
        return func_02027474(param_1, -1);
    }
    if (iVar7 == 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        *(s16 *) (param_1 + 0xfa) = 0;
        return func_02027474(param_1, -1);
    }
    if (*(s16 *) (iVar6 + 0x90) == 1) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        *(s16 *) (param_1 + 0xfa) = 0;
        return func_02027474(param_1, -1);
    }
    st = *(s16 *) (param_1 + 0xfa);
    if (st == 0) {
        goto Lcase0;
    }
    if (st == 39) {
        goto Lcase39;
    }
    if (st == 40) {
        goto Lcase40;
    }
    return (u32) st;

Lcase39:
    iVar8 = func_02038180(param_1);
    func_0203e2b8(param_1, (s16) (iVar8 + 0x3d1));
    *(s16 *) (param_1 + 0xfa) = 0;
    return func_02027474(param_1, -1);

Lcase40:
    func_0202f960(param_1);
    *(s16 *) (param_1 + 0xfa) = 0;
    return func_02027474(param_1, -1);

Lcase0: {
    u8 *P0      = *(u8 **) data_0214b484;
    s32 idx     = *(s8 *) (param_1 + 0xa6);
    u32 bi      = data_02138712[idx];
    u32 t20     = (u16) (105 - bi * 20);
    u32 nl      = *(u32 *) P0 * 0x10dcd + 1;
    *(u32 *) P0 = nl;
    uVar9       = (u16) ((t20 * (u32) (u16) nl) >> 16);
    if (uVar9 != 0) {
        return uVar9;
    }
}
    {
        u8 *P2   = *(u8 **) data_0214b484;
        u32 newB = *(u32 *) P2 * 0x10dcd + 1;
        u16 t2;
        *(u32 *) P2 = newB;
        t2          = (u16) (((u32) (u16) newB * 5u) >> 16);
        if (t2 != 0) {
            goto L3df;
        }
        return func_0203e2b8(param_1, 992);
    L3df:
        return func_0203e2b8(param_1, 0x3df);
    }
}
