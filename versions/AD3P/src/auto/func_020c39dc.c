/* compiler: 1.2/base */
/* func_020c3970 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021269f0[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    s16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x2e];
    u32 unk_c8;
    u32 unk_cc;
    u32 unk_d0;
    u32 unk_d4;
    u32 unk_d8;
    u32 unk_dc;
    u32 unk_e0;
    u32 unk_e4;
    u32 unk_e8;
    u8 unk_ec[0x128];
    u8 *unk_214;
} Obj;

extern u8 data_021266b0[];
extern s32 func_01ffdb08(s32 a);
extern void func_02027178(s32 a, u32 *b, s32 c);
extern void func_020684f4(u32 *a, u32 *b, u32 *c);
extern void func_02006a30(u32 *a, u32 *b);
extern void func_02067a78(u32 *a, u32 *b, s32 c, s32 d);
extern void func_01ff810c(u32 *a, u32 *b, u32 *c);
extern void func_020bf258(u8 *p);
extern u8 *func_02027540(s32 a);
extern void func_0209c120(u8 *a, s32 b);
extern void func_0209d57c(u8 *a, s32 b);

void func_020c39dc(Obj *param_1) {
    u32 L[37];
    s32 iVar2;
    Unk2 *iVar6;
    s64 lVar1;
    u32 t6;
    u32 t7;
    u32 t8;
    u8 *piVar3;

    iVar2 = func_01ffdb08(param_1->unk_98);
    iVar6 = (Unk2 *) (param_1->unk_214);
    func_02027178(iVar2, &L[9], 12);
    L[3] = L[12];
    L[4] = L[13];
    L[5] = L[14];
    t8   = param_1->unk_e8;
    t7   = param_1->unk_e4;
    t6   = param_1->unk_e0;
    L[6] = t6;
    L[7] = t7;
    L[8] = t8;
    func_020684f4(&L[3], &L[6], &L[0]);
    lVar1 = (s64) (s32) L[0] * (s64) (s32) L[0] + (s64) (s32) L[1] * (s64) (s32) L[1] + (s64) (s32) L[2] * (s64) (s32) L[2];
    if (lVar1 >= *(s64 *) data_021266b0) {
        func_02006a30(&L[0], &L[0]);
    }
    func_020684f4(&L[0], &L[3], &L[6]);
    param_1->unk_c8 = L[0];
    param_1->unk_cc = L[1];
    param_1->unk_d0 = L[2];
    param_1->unk_d4 = L[3];
    param_1->unk_d8 = L[4];
    param_1->unk_dc = L[5];
    param_1->unk_e0 = L[6];
    param_1->unk_e4 = L[7];
    param_1->unk_e8 = L[8];
    L[33]           = L[15];
    L[34]           = L[16];
    L[35]           = L[17];
    func_02067a78(&L[21], &L[33], -(s32) ((Unk1 *) data_021269f0)->unk_80, (s32) ((Unk1 *) data_021269f0)->unk_82);
    func_01ff810c((u32 *) ((u8 *) param_1 + 200), &L[21], (u32 *) ((u8 *) param_1 + 200));
    func_020bf258((u8 *) param_1);
    iVar6->unk_08 = 2;
    piVar3        = func_02027540(iVar2);
    func_0209c120(piVar3, 33);
    func_0209d57c((u8 *) param_1 + 400, 3);
}
