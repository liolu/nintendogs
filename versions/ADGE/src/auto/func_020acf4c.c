/* compiler: 1.2/base */
/* func_020c3344 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0xc];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0x128];
    s32 *unk_214;
} Obj;

extern s16 data_02124e68[];

u32 func_02067c34(s32 a);
s32 func_02068038(s32 *p);
void func_02068270(s32 *a, s32 *b, s32 *c);
s32 func_02067ca0(s32 a, s32 b);
void func_02006a20(s32 *a, s32 *b);
void func_0206810c(s32 *a, s32 *b, s32 *c);
void func_02067690(s32 *a, s32 *b, s32 a2, s32 a3);
void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
void func_01ff810c(s32 *a, s32 *b, s32 *c);

void func_020acf4c(u8 *param_1) {
    Obj *pp;
    s32 *puVar11;
    s32 l78[3];
    s32 v1[3];
    s32 v2[3];
    s32 v3[3];
    s32 auStack_48[12];
    s64 pq;

    pp                   = (Obj *) param_1;
    puVar11              = pp->unk_214;
    pp->unk_b4 = pp->unk_b4 + puVar11[3];
    if (data_02155604 == 0) {
        s64 w5;
        s32 iVar6;
        s32 uVar5;
        s32 uVar9;
        s32 uVar10;
        s32 k5;
        s32 iVar7;
        s32 iVar8;
        s32 fx10;
        s32 t2;
        s32 t1;
        s32 t0;

        uVar5 = func_02067c34(((s32) ((((s64) (pp->unk_b0)) * (s64) (pp->unk_b0) + 0x800) >> 12)) +
                              ((s32) ((((s64) (pp->unk_b8)) * (s64) (pp->unk_b8) + 0x800) >> 12)));
        if (uVar5 <= 0) {
            uVar5 = -uVar5;
        }
        uVar9 = ((s32) ((((s64) data_0213ea80) * (s64) uVar5 + 0x800) >> 12));
        if (uVar9 > data_0213ea7c) {
            uVar9 = data_0213ea7c;
        }
        uVar10               = pp->unk_d8;
        w5                   = uVar5;
        fx10                 = ((s32) ((((s64) uVar10) * (s64) 0x1000 + 0x800) >> 12));
        pp->unk_b4 = pp->unk_b4 + ((s32) ((((s64) fx10) * (s64) uVar9 + 0x800) >> 12));
        iVar6                = func_02068038((s32 *) ((u8 *) pp + 0xb0));
        t2                   = pp->unk_dc;
        k5                   = (s32) (((s64) data_0213ea78 * w5 + 0x800) >> 12);
        t1                   = pp->unk_d8;
        t0                   = pp->unk_d4;
        l78[0]               = t0;
        l78[1]               = t1;
        l78[2]               = t2;
        l78[1]               = 0;
        l78[0]               = ((s32) ((((s64) (l78[0])) * (s64) k5 + 0x800) >> 12));
        l78[1]               = ((s32) ((((s64) (l78[1])) * (s64) k5 + 0x800) >> 12));
        l78[2]               = ((s32) ((((s64) t2) * (s64) k5 + 0x800) >> 12));
        func_02068270((s32 *) ((u8 *) pp + 0xb0), l78, (s32 *) ((u8 *) pp + 0xb0));
        iVar7 = func_02068038((s32 *) ((u8 *) pp + 0xb0));
        if (iVar7 > iVar6) {
            iVar8 = func_02068038(l78);
            iVar6 = iVar6 - (iVar8 * 20) / 100;
            if (iVar6 < 0) {
                iVar6 = 0;
            }
            iVar7                = func_02067ca0(iVar6, iVar7);
            pp->unk_b0 = ((s32) ((((s64) (pp->unk_b0)) * (s64) iVar7 + 0x800) >> 12));
            pp->unk_b4 = ((s32) ((((s64) (pp->unk_b4)) * (s64) iVar7 + 0x800) >> 12));
            pp->unk_b8 = ((s32) ((((s64) (pp->unk_b8)) * (s64) iVar7 + 0x800) >> 12));
        }
    }
    if (data_02155608 == 0) {
        puVar11[0] = puVar11[0] + ((s32) ((((s64) (-data_02155618)) * (s64) (puVar11[0]) + 0x800) >> 12));
        pp->unk_b0 =
            pp->unk_b0 + ((s32) ((((s64) (-data_02155614)) * (s64) (pp->unk_b0) + 0x800) >> 12));
        pp->unk_b8 =
            pp->unk_b8 + ((s32) ((((s64) (-data_02155614)) * (s64) (pp->unk_b8) + 0x800) >> 12));
        if (pp->unk_b4 < 0) {
            pp->unk_b4 =
                pp->unk_b4 + ((s32) ((((s64) (-data_0213ea30)) * (s64) (pp->unk_b4) + 0x800) >> 12));
        } else {
            pp->unk_b4 =
                pp->unk_b4 + ((s32) ((((s64) (-data_0213ea34)) * (s64) (pp->unk_b4) + 0x800) >> 12));
        }
    }
    func_02068270((s32 *) ((u8 *) pp + 0xbc), (s32 *) ((u8 *) pp + 0xb0), (s32 *) ((u8 *) pp + 0xbc));
    {
        s32 t2 = pp->unk_dc;
        s32 t1 = pp->unk_d8;
        s32 t0 = pp->unk_d4;
        v1[0]  = t0;
        v1[1]  = t1;
        v1[2]  = t2;
    }
    func_01ff832c(-data_0213ea68, (s32 *) ((u8 *) pp + 0xb0), v1, v1);
    func_02006a20(v1, v1);
    {
        s32 iVar7;
        s32 iVar6;
        s32 v11;

        iVar7 = func_02067c34(((s32) ((((s64) (v1[0])) * (s64) (v1[0]) + 0x800) >> 12)) +
                              ((s32) ((((s64) (v1[2])) * (s64) (v1[2]) + 0x800) >> 12)));
        v11   = v1[1];
        if (iVar7 > 409) {
            iVar6 = func_02067ca0(v11, iVar7);
            if (iVar6 < puVar11[1]) {
                v1[1] = ((s32) ((((s64) iVar7) * (s64) (puVar11[1]) + 0x800) >> 12));
                func_02006a20(v1, v1);
            }
        }
    }
    {
        s32 a2 = pp->unk_d0;
        s32 a1 = pp->unk_cc;
        s32 a0 = pp->unk_c8;
        v2[0]  = a0;
        v2[1]  = a1;
        v2[2]  = a2;
    }
    {
        s32 b2 = pp->unk_e8;
        s32 b1 = pp->unk_e4;
        s32 b0 = pp->unk_e0;
        v3[0]  = b0;
        v3[1]  = b1;
        v3[2]  = b2;
    }
    func_0206810c(v2, v1, v3);
    func_02006a20(v3, v3);
    func_0206810c(v1, v3, v2);
    func_02006a20(v2, v2);
    pp->unk_c8 = v2[0];
    pp->unk_cc = v2[1];
    pp->unk_d0 = v2[2];
    pp->unk_d4 = v1[0];
    pp->unk_d8 = v1[1];
    pp->unk_dc = v1[2];
    pp->unk_e0 = v3[0];
    pp->unk_e4 = v3[1];
    pp->unk_e8 = v3[2];
    {
        s32 iVar7;

        pq    = (s64) puVar11[0] * 0x28be60db9391LL + ((s64) 0x800 << 32);
        iVar7 = (s32) (((u32) (s32) (u32) (pq >> 32) << 4) >> 16) >> 4;
        func_02067690(auStack_48, v1, data_02124e68[iVar7 * 2], data_02124e68[iVar7 * 2 + 1]);
    }
    func_01ff810c((s32 *) ((u8 *) pp + 0xc8), auStack_48, (s32 *) ((u8 *) pp + 0xc8));
}
