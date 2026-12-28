/* compiler: 1.2/base */
/* func_ov006_021690ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02168db4;
extern u32 data_ov006_02168e1c[];
extern u32 *data_ov006_02168dfc[];
extern u32 data_ov006_02168f20[];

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

void func_ov006_021675a4(u8 *p);
void func_ov006_02166ac4(void);
void func_ov006_02166a3c(void);
void *func_020869ec(void *a, s32 b);
void func_0205a120();
u32 func_02079698(void *a);
void *func_0208fc3c(void *a, u32 b);
void *func_02090300(void *a, s32 b, void *c);
void func_0208ffe4(void *a, s32 b);
void func_02090020(void *a, s32 b);
void func_0208ffd0(void *a, s32 b);
void func_0208fd88(u32 a, void *b);
void func_01ffdadc(void *a, s32 b, s32 c);
u32 func_02073974(void *a, void *b);
void func_0209006c(void *a, s32 b, u32 c);

extern u32 data_ov006_021690c0;
extern s16 data_02128a8c[];
extern u32 data_ov006_02168f40[];

void func_ov006_0216714c(Obj *param_1, u8 *param_2, Unk1 *param_3) {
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

    func_ov006_021675a4((u8 *) param_1);
    param_1->unk_28 = (u32) func_ov006_02166ac4;
    param_1->unk_1c = 4;
    param_1->unk_20 = (u8 *) param_3;
    param_1->unk_2c = (u32) func_020869ec(param_2, 0xf8);
    puVar14         = (u32 *) param_1->unk_2c;
    if (puVar14 == 0) {
        return;
    }
    uVar11 = data_ov006_02168db4;
    func_0205a120(acStack_78, 0x40, data_ov006_02168e1c, uVar11);
    iVar4         = func_02079698(acStack_78);
    puVar5        = func_0208fc3c(param_2, iVar4);
    puVar14[0x31] = (u32) func_02090300(param_2, 0x88, puVar5);
    func_0208ffe4((void *) puVar14[0x31], 0x39ce);
    func_02090020((void *) puVar14[0x31], 0x7fff);
    func_0208ffd0((void *) puVar14[0x31], 3);
    func_0208fd88(data_ov006_021690c0 + 4, (void *) puVar14[0x31]);
    *(T3 *) ((u8 *) puVar14[0x31] + 0x30) = *(T3 *) ((u8 *) param_3 + 8);
    *(T3 *) ((u8 *) puVar14[0x31] + 0x24) = *(T3 *) ((u8 *) param_3 + 0x14);
    iVar4                                 = (s32) (param_3->unk_04 >> 4);
    func_01ffdadc((u8 *) puVar14[0x31] + 0x3c, data_02128a8c[iVar4 * 2], data_02128a8c[iVar4 * 2 + 1]);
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
    puVar5                    = data_ov006_02168f40;
    puVar13                   = puVar14;
    for (; i < 8; i++) {
        iVar7           = ((s32) ((u32) i - 4)) * 0x5666 + 0x2b33;
        iVar8           = (s32) (param_3->unk_04 >> 4);
        puVar13[1]      = ((s32) (((s64) iVar7 * (data_02128a8c[iVar8 * 2]) + 0x800) >> 12));
        puVar13[2]      = 0;
        puVar13[3]      = ((s32) (((s64) iVar7 * (data_02128a8c[iVar8 * 2 + 1]) + 0x800) >> 12));
        *(T12 *) puVar5 = *(T12 *) ((u8 *) puVar14[0x31] + 0x3c);
        puVar13[0x19]   = 0;
        puVar13[0x1a]   = 0;
        puVar13[0x1b]   = 0;
        iVar9           = *(s32 *) (*(s32 *) ((u8 *) puVar14[0x31] + 0x1c) + 8);
        aiStack_38[0]   = 0;
        aiStack_38[1]   = 0;
        aiStack_38[2]   = 0;
        aiStack_38[3]   = 0;
        func_0205a120(aiStack_38, 0x10, data_ov006_02168dfc[i]);
        uVar11                 = func_02073974((u8 *) iVar9 + 0x40, aiStack_38);
        data_ov006_02168f20[i] = uVar11;
        func_0209006c((void *) puVar14[0x31], (s16) data_ov006_02168f20[i], (u32) func_ov006_02166a3c);
        puVar13 += 3;
        puVar5 += 12;
    }
    *puVar14 = 0;
}
