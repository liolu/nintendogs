/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021692e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk3;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 pad_0[0xa7];
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x14a];
    s32 unk_26c;
    u8 pad_270[0x30];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020e2e1c(void);
extern void func_020e17d8(s32 a);
extern void func_02038edc(u8 *a);
extern s32 func_02036fbc(u8 *a, s32 b);
extern void func_02037c9c(u8 *a);
extern void func_ov003_02165bc4(u8 *a);
extern s32 func_02022d8c(u8 *a);
extern s32 func_0203b6e4(u8 *a);
extern s32 func_0202d824(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02029204(u8 *a);
extern s32 func_020280ec(u8 *a);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32 a);
extern void func_02105c00(void);
extern void func_0203e2b8(u8 *a, s32 b);
extern void func_ov003_02167e34(u8 *a);
extern s32 func_0210beb4(u8 *a);

s32 func_ov003_02164ea8(Obj *param_1, s32 param_2) {
    T3 tmp;
    u16 loc[5];
    s32 iVar5;
    Unk3 *iVar6;
    s32 bV;
    s32 t;
    u32 uVar8;
    u16 uVar1;

    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_26c = param_1->unk_26c - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    bV               = func_020e2e1c();
    if (bV != 0) {
        func_020e17d8(param_1->unk_4a8);
    }
    func_02038edc((u8 *) param_1);
    *(T3 *) ((u8 *) param_1 + 0x3d8) = *(T3 *) ((u8 *) param_1 + 0x26c);
    iVar5                            = func_02036fbc((u8 *) param_1, 0x300);
    func_02037c9c((u8 *) param_1);
    func_ov003_02165bc4((u8 *) param_1);
    if (param_1->unk_120 != 0) {
        iVar6 = (Unk3 *) 0;
        goto L124;
    }
    switch (param_1->unk_f0) {
        case 0:
            goto LA;
        case 111:
            break;
        default:
            goto LA;
    }
    iVar6 = (Unk3 *) 0;
    goto L124;
LA:
    if (func_02022d8c((u8 *) param_1) != 0) {
        iVar6 = (Unk3 *) (func_0202d824((u8 *) param_1, 0, 0, func_0203b6e4((u8 *) param_1), param_1->unk_c4, 1));
    } else {
        func_02029204((u8 *) param_1);
        iVar6 = (Unk3 *) 0;
    }
L124:
    if ((s32) iVar6 != 0) {
        return 1;
    }
    if (param_2 == 0) {
        goto L224;
    }
    t = ((Unk1 *) data_02153720)->unk_7a;
    if (t < 0 || ((Unk2 *) data_02156080)->unk_20 <= t) {
        iVar6 = (Unk3 *) 0;
    } else {
        iVar6 = (Unk3 *) (*(s32 *) (data_02156080 + t * 4 + 4));
    }
    if ((s32) iVar6 == 0) {
        goto L20c;
    }
    if (iVar6->unk_90 == 0 || iVar6->unk_90 == 2) {
        bV = 1;
    } else if (iVar6->unk_94 == 0x35 && func_0210beb4((u8 *) (s32) iVar6) == 0) {
        bV = 1;
    } else {
        bV = 0;
    }
    if (bV != 0) {
        goto L20c;
    }
    if (iVar6->unk_96 != 20) {
        goto L20c;
    }
    tmp = *(T3 *) ((s32) iVar6 + 0xbc);
    if ((s32) tmp.w[0] <= 0) {
        goto L20c;
    }
    if ((s32) tmp.w[0] >= 4096) {
        goto L20c;
    }
    func_0203e2b8((u8 *) param_1, 0x4bc);
    bV = 1;
    goto LJ;
L20c:
    bV = 0;
LJ:
    if (bV != 0) {
        return 1;
    }
L224:
    t = func_020280ec((u8 *) param_1);
    if (iVar5 >= t * 4) {
        t = func_020280ec((u8 *) param_1);
        if (param_1->unk_26c >= -(t * 4)) {
            goto R0;
        }
    }
    loc[0] = data_ov003_0216bd4c[0];
    loc[1] = data_ov003_0216bd4c[1];
    loc[2] = data_ov003_0216bd4c[2];
    loc[3] = data_ov003_0216bd4c[3];
    loc[4] = data_ov003_0216bd4c[4];
    if (func_ov003_0216a558() != 0) {
        func_ov003_0216a070(1);
    }
    func_02105c00();
    uVar1          = loc[param_1->unk_a7];
    uVar8          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar8;
    if ((u16) (((u32) uVar1 * (u16) uVar8) >> 16) == 0) {
        uVar8          = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar8;
        switch ((u16) (((u16) uVar8 * 5u) >> 16)) {
            case 0:
                func_0203e2b8((u8 *) param_1, 0x4ab);
                break;
            case 1:
                func_0203e2b8((u8 *) param_1, 0x4ac);
                break;
            case 2:
                func_0203e2b8((u8 *) param_1, 0x4ad);
                break;
            case 3:
                func_0203e2b8((u8 *) param_1, 0x4ae);
                break;
            case 4:
                func_0203e2b8((u8 *) param_1, 0x4af);
                break;
        }
    } else {
        func_ov003_02167e34((u8 *) param_1);
    }
    return 1;
R0:
    return 0;
}
