/* compiler: 1.2/base */
/* func_020c2d74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xe8];
    s16 unk_e8;
    s16 unk_ea;
} Unk1;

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

typedef struct {
    s32 a[3];
    s32 b[12];
    s32 c[6];
    s32 d[13];
} Frame;

extern s16 data_02124e68[];

extern void func_02068270(s32 *a, s32 *b, s32 *c);
extern void func_01ff8020(s32 *a, s32 b, s32 c);
extern void func_01ff8058(s32 *a, s32 *b, s32 *c);
extern void func_02006a20(s32 *a, s32 *b);
extern void func_0206810c(s32 *a, s32 *b, s32 *c);
extern void func_02067690(s32 *a, s32 *b, s32 c, s32 d);
extern void func_01ff810c(s32 *a, s32 *b, s32 *c);

void func_020ac97c(Obj *param_1) {
    Frame F;
    s32 *puVar7;
    s32 iVar1;
    s32 hv;
    u32 uVar8;

    puVar7 = param_1->unk_214;
    param_1->unk_b4 += data_0213eaa0;
    if (data_02155608 == 0) {
        *puVar7 += ((s32) (((s64) (-(data_02155618)) * (*puVar7) + 0x800) >> 12));
        param_1->unk_b0 += ((s32) (((s64) (-(data_02155614)) * (param_1->unk_b0) + 0x800) >> 12));
        param_1->unk_b8 += ((s32) (((s64) (-(data_02155614)) * (param_1->unk_b8) + 0x800) >> 12));
        param_1->unk_b4 += ((s32) (((s64) (-(data_0213ea30)) * (param_1->unk_b4) + 0x800) >> 12));
    }
    func_02068270((s32 *) ((u8 *) param_1 + 0xbc), (s32 *) ((u8 *) param_1 + 0xb0), (s32 *) ((u8 *) param_1 + 0xbc));
    {
        s32 t2 = param_1->unk_dc;
        s32 t1 = param_1->unk_d8;
        s32 t0 = param_1->unk_d4;
        F.a[0] = t0;
        F.a[1] = t1;
        F.a[2] = t2;
    }
    func_01ff8020(F.b, ((Unk1 *) data_02128868)->unk_e8, ((Unk1 *) data_02128868)->unk_ea);
    func_01ff8058(&F.a[0], F.b, &F.a[0]);
    F.a[0] = (s32) (((s64) 0xf33 * F.a[0] + 0x800) >> 12);
    F.a[2] = (s32) (((s64) 0xf33 * F.a[2] + 0x800) >> 12);
    func_02006a20(&F.a[0], &F.a[0]);
    {
        s32 u2 = param_1->unk_d0;
        s32 u1 = param_1->unk_cc;
        s32 u0 = param_1->unk_c8;
        F.c[0] = u0;
        F.c[1] = u1;
        F.c[2] = u2;
    }
    {
        s32 v5 = param_1->unk_e8;
        s32 v4 = param_1->unk_e4;
        s32 v3 = param_1->unk_e0;
        F.c[3] = v3;
        F.c[4] = v4;
        F.c[5] = v5;
    }
    func_0206810c(&F.c[0], &F.a[0], &F.c[3]);
    func_02006a20(&F.c[3], &F.c[3]);
    func_0206810c(&F.a[0], &F.c[3], &F.c[0]);
    func_02006a20(&F.c[0], &F.c[0]);
    param_1->unk_c8 = F.c[0];
    param_1->unk_cc = F.c[1];
    param_1->unk_d0 = F.c[2];
    param_1->unk_d4 = F.a[0];
    param_1->unk_d8 = F.a[1];
    param_1->unk_dc = F.a[2];
    param_1->unk_e0 = F.c[3];
    param_1->unk_e4 = F.c[4];
    param_1->unk_e8 = F.c[5];
    uVar8                     = *(u32 *) puVar7;
    {
        s64 pp = (s64) (s32) uVar8 * 0x28be60db9391LL + ((s64) 0x800 << 32);
        hv     = (s32) (u32) (pp >> 32);
    }
    iVar1 = (s32) (((u32) hv << 4) >> 16) >> 4;
    func_02067690(F.d, F.a, data_02124e68[iVar1 * 2], data_02124e68[iVar1 * 2 + 1]);
    func_01ff810c((s32 *) ((u8 *) param_1 + 200), F.d, (s32 *) ((u8 *) param_1 + 200));
}
