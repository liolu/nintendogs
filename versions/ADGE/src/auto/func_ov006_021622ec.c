/* compiler: 1.2/base */
/* func_ov006_0216424c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02163f54;
extern u32 data_ov006_02163fbc[];
extern u32 *data_ov006_02163f9c[];
extern u32 data_ov006_021640c0[];

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 *unk_20;
    u8 unk_24[0x4];
    u32 unk_28;
    u32 unk_2c;
} Obj;

typedef struct {
    u32 w[3];
} T3;
typedef struct {
    u32 w[12];
} T12;

void func_ov006_02162744(u8 *p);
void func_ov006_02161c64(void);
void func_ov006_02161bdc(void);
void *func_020038a8(void *a, s32 b);
void func_0205ece8();
u32 func_0207e0d0(void *a);
void *func_020ca3a8(void *a, u32 b);
void *func_020caa6c(void *a, s32 b, void *c);
void func_020ca750(void *a, s32 b);
void func_020ca78c(void *a, s32 b);
void func_020ca73c(void *a, s32 b);
void func_020ca4f4(u32 a, void *b);
void func_01ff8020(void *a, s32 b, s32 c);
u32 func_0207837c(void *a, void *b);
void func_020ca7d8(void *a, s32 b, u32 c);

extern u32 data_ov006_02164260;
extern s16 data_02124e68[];
extern u32 data_ov006_021640e0[];

void func_ov006_021622ec(Obj *param_1, u8 *param_2, Unk1 *param_3) {
    u32 *puVar14;
    s32 i;
    s32 iVar8;
    s32 iVar9;
    u32 *puVar13;
    u32 *puVar5;
    s32 iVar4;
    s32 iVar7;
    u32 uVar3;
    u32 uVar10;
    u32 uVar12;
    u32 uVar11;
    u32 acStack_78[16];
    s32 aiStack_38[4];

    func_ov006_02162744((u8 *) param_1);
    param_1->unk_28 = (u32) func_ov006_02161c64;
    param_1->unk_1c = 4;
    param_1->unk_20 = (u8 *) param_3;
    param_1->unk_2c = (u32) func_020038a8(param_2, 0xf8);
    puVar14         = (u32 *) param_1->unk_2c;
    if (puVar14 == 0) {
        return;
    }
    uVar11 = data_ov006_02163f54;
    func_0205ece8(acStack_78, 0x40, data_ov006_02163fbc, uVar11);
    iVar4         = func_0207e0d0(acStack_78);
    puVar5        = func_020ca3a8(param_2, iVar4);
    puVar14[0x31] = (u32) func_020caa6c(param_2, 0x88, puVar5);
    func_020ca750((void *) puVar14[0x31], 0x39ce);
    func_020ca78c((void *) puVar14[0x31], 0x7fff);
    func_020ca73c((void *) puVar14[0x31], 3);
    func_020ca4f4(data_ov006_02164260 + 4, (void *) puVar14[0x31]);
    *(T3 *) ((u8 *) puVar14[0x31] + 0x30) = *(T3 *) ((u8 *) param_3 + 8);
    *(T3 *) ((u8 *) puVar14[0x31] + 0x24) = *(T3 *) ((u8 *) param_3 + 0x14);
    iVar4                                 = (s32) (param_3->unk_04 >> 4);
    func_01ff8020((u8 *) puVar14[0x31] + 0x3c, data_02124e68[iVar4 * 2], data_02124e68[iVar4 * 2 + 1]);
    *(T12 *) (puVar14 + 0x32) = *(T12 *) ((u8 *) puVar14[0x31] + 0x3c);
    i                         = 0;
    uVar12                    = puVar14[0x33];
    uVar10                    = puVar14[0x34];
    uVar3                     = puVar14[0x37];
    puVar14[0x33]             = puVar14[0x35];
    puVar14[0x34]             = puVar14[0x38];
    puVar14[0x37]             = puVar14[0x39];
    puVar14[0x35]             = uVar12;
    puVar14[0x38]             = uVar10;
    puVar14[0x39]             = uVar3;
    puVar5                    = data_ov006_021640e0;
    puVar13                   = puVar14;
    for (; i < 8; i++) {
        iVar7           = ((s32) ((u32) i - 4)) * 0x5666 + 0x2b33;
        iVar8           = (s32) (param_3->unk_04 >> 4);
        puVar13[1]      = ((s32) (((s64) iVar7 * (data_02124e68[iVar8 * 2]) + 0x800) >> 12));
        puVar13[2]      = 0;
        puVar13[3]      = ((s32) (((s64) iVar7 * (data_02124e68[iVar8 * 2 + 1]) + 0x800) >> 12));
        *(T12 *) puVar5 = *(T12 *) ((u8 *) puVar14[0x31] + 0x3c);
        puVar13[0x19]   = 0;
        puVar13[0x1a]   = 0;
        puVar13[0x1b]   = 0;
        iVar9           = *(s32 *) (*(s32 *) ((u8 *) puVar14[0x31] + 0x1c) + 8);
        aiStack_38[0]   = 0;
        aiStack_38[1]   = 0;
        aiStack_38[2]   = 0;
        aiStack_38[3]   = 0;
        func_0205ece8(aiStack_38, 0x10, data_ov006_02163f9c[i]);
        uVar11                 = func_0207837c((u8 *) iVar9 + 0x40, aiStack_38);
        data_ov006_021640c0[i] = uVar11;
        func_020ca7d8((void *) puVar14[0x31], (s16) data_ov006_021640c0[i], (u32) func_ov006_02161bdc);
        puVar13 += 3;
        puVar5 += 12;
    }
    *puVar14 = 0;
}
