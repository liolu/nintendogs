/* compiler: 1.2/base */
/* func_ov006_02164558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_02168ccc[];
extern u32 data_ov006_02168cb4[];

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x4a];
    s16 unk_148;
    u8 unk_14a[0x122];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    s32 unk_30;
} Obj;

extern u8 data_02128a8c[];
extern u8 *data_0215ca54;
extern u32 *data_02151e84;

extern u8 *func_02031578(u8 *p);
extern s16 *func_02007568(s32 a, s32 b);
extern s32 func_02004e04(void *a, void *b, void *c);
extern void func_02063658(void *a, void *b, void *c);
extern s32 func_02004ca0(void *a, void *b);
extern void func_020344fc(u8 *p);
extern s32 func_02032520(u8 *p, s32 a);
extern s32 func_02022f1c(u8 *p, s32 a);
extern void func_02032ff0(u8 *p, s32 a);
extern u32 func_020231f4(u8 *p);
extern void func_020399d8(u8 *p, s32 a);
extern u32 func_ov006_021640a0(u8 *p);
extern void func_ov006_021636d0(u8 *p, u8 *q, s32 a, s32 b);
extern void func_ov006_02164244(u8 *p);

typedef struct {
    u32 w[6];
} T6;
typedef struct {
    u32 w[3];
} T3;

void func_ov006_021625f8(Unk1 *param_1) {
    Obj *iVar4;
    u16 *psVar5;
    s32 iVar14;
    s32 iVar6;
    s32 iVar7;
    s32 iVar13;
    s32 bVar3;
    s32 uVar12;
    s32 uVar15;
    s32 uVar9;
    s32 uVar10;
    s32 ix;
    s32 t2;
    s32 d0;
    s32 d1;
    s32 fx0;
    s32 fx2;
    s32 local_7c[3];
    s32 local_70[3];
    s32 aiStack_64[3];
    T6 t58;
    T6 t40;
    T3 cp;

    iVar4  = (Obj *) func_02031578((u8 *) param_1);
    iVar6  = 0x2710000;
    iVar14 = 0;
    iVar13 = 0;
    uVar12 = 0;
    bVar3  = 0;
    if ((u8 *) iVar4 == 0) {
        goto L2ec;
    }
    psVar5 = (u16 *) func_02007568(iVar4->unk_30, (s32) (s16) iVar4->unk_2c);
    if (psVar5 == 0) {
        goto L258;
    }
    ix  = (s32) psVar5[2] >> 4;
    t2  = ix * 2;
    fx0 = *(s16 *) (data_02128a8c + t2 * 2);
    fx2 = *(s16 *) (data_02128a8c + (t2 + 1) * 2);
    if (psVar5[0] != 2) {
        goto Lc4;
    }
    t58    = *(T6 *) data_ov006_02168ccc;
    iVar13 = 0x110000;
    uVar15 = t58.w[param_1->unk_148 - 17];
    uVar12 = ((s32) ((((s64) (s32) (uVar15)) * (s64) (s32) (uVar15) + 0x800) >> 12));
    goto L10c;
Lc4:
    t40    = *(T6 *) data_ov006_02168cb4;
    iVar13 = 0xa9000;
    uVar15 = t40.w[param_1->unk_148 - 17];
    uVar12 = ((s32) ((((s64) (s32) (uVar15)) * (s64) (s32) (uVar15) + 0x800) >> 12));
L10c:
    d0 = param_1->unk_2a0 - ((Unk2 *) psVar5)->unk_08;
    d1 = param_1->unk_2a8 - ((Unk2 *) psVar5)->unk_10;
    if ((s32) (((s32) ((((s64) (s32) (fx0)) * (s64) (s32) (d0) + 0x800) >> 12)) +
               ((s32) ((((s64) (s32) (fx2)) * (s64) (s32) (d1) + 0x800) >> 12))) < 0) {
        uVar15 = -uVar15;
    }
    uVar9                            = ((s32) ((((s64) (s32) (fx0)) * (s64) (s32) (uVar15) + 0x800) >> 12));
    uVar10                           = ((s32) ((((s64) (s32) (fx2)) * (s64) (s32) (uVar15) + 0x800) >> 12));
    cp                               = *(T3 *) ((u8 *) psVar5 + 8);
    *(T3 *) ((u8 *) param_1 + 0x26c) = cp;
    param_1->unk_26c += uVar9;
    param_1->unk_274 += uVar10;
    local_7c[0] = fx0;
    local_7c[1] = 0;
    local_7c[2] = fx2;
    local_70[0] = -fx2;
    local_70[1] = 0;
    local_70[2] = fx0;
    func_02063658(psVar5 + 4, (u8 *) param_1 + 0x2a0, aiStack_64);
    iVar6 = func_02004e04(aiStack_64, local_7c, local_70);
    if (iVar6 == 0) {
        goto L230;
    }
    if (iVar6 != 3) {
        goto L258;
    }
L230:
    iVar6 = func_02004e04((u8 *) param_1 + 0x1a4, local_7c, local_70);
    if (iVar6 == 0) {
        goto L250;
    }
    if (iVar6 != 3) {
        goto L258;
    }
L250:
    bVar3 = 1;
L258:
    if ((((Unk3 *) data_0215ca54)->unk_84 & 1) == 0) {
        goto L2ac;
    }
    iVar6                            = func_02004ca0((u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x2a0);
    iVar14                           = (s32) data_02151e84;
    cp                               = *(T3 *) ((u8 *) iVar14 + 0x74);
    *(T3 *) ((u8 *) param_1 + 0x26c) = cp;
    func_020344fc((u8 *) param_1);
    func_02032520((u8 *) param_1, 0x310);
    goto L2c4;
L2ac:
    func_020344fc((u8 *) param_1);
    iVar6 = func_02032520((u8 *) param_1, 0x310);
L2c4:
    iVar14 = func_02022f1c((u8 *) param_1, 0);
    func_02032ff0((u8 *) param_1, iVar14);
    iVar14 = func_02004ca0((u8 *) iVar4 + 8, (u8 *) param_1 + 0x2a0);
L2ec:
    iVar7 = func_020231f4((u8 *) param_1);
    if (iVar6 >= iVar7 * 0x10) {
        goto L37c;
    }
    iVar6          = func_02022f1c((u8 *) param_1, 0);
    uVar12         = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = uVar12;
    if (iVar6 >= (s32) (u16) (((u16) uVar12 * 1000u) >> 16)) {
        goto C611;
    }
    func_020399d8((u8 *) param_1, 0x4e7);
    return;
C611:
    uVar12 = func_ov006_021640a0((u8 *) param_1);
    func_020399d8((u8 *) param_1, uVar12);
    return;
L37c:
    if (bVar3 == 0) {
        goto L410;
    }
    if (iVar14 >= uVar12) {
        goto L410;
    }
    iVar6          = func_02022f1c((u8 *) param_1, 0);
    uVar12         = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = uVar12;
    if (iVar6 >= (s32) (u16) (((u16) uVar12 * 1000u) >> 16)) {
        goto C611b;
    }
    func_020399d8((u8 *) param_1, 0x4e7);
    return;
C611b:
    uVar12 = func_ov006_021640a0((u8 *) param_1);
    func_020399d8((u8 *) param_1, uVar12);
    return;
L410:
    if (param_1->unk_fc <= 0x1e) {
        return;
    }
    if (iVar14 <= iVar13) {
        return;
    }
    func_ov006_021636d0((u8 *) param_1, (u8 *) iVar4, 0, 1);
    func_ov006_02164244((u8 *) param_1);
}
