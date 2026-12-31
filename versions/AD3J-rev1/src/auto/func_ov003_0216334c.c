/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021652c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xf8];
    s32 unk_f8;
} Unk3;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x1e];
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x17e];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Unk2;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
} Obj;

typedef struct {
    s32 w[3];
} T3;

extern s32 func_020e2e1c(void);
extern void func_020e17d8(s32 a);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_020366bc(u8 *p, u8 *q);
extern s32 func_02022d8c(u8 *p);
extern s16 func_0203b6e4(u8 *p);
extern s32 func_0202d824(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029204(u8 *p);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32 a);
extern void func_02105c00(void);
extern void func_ov003_02167e34(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern s32 func_02034f40(u8 *p);
extern void func_0204248c(s32 v);
extern void func_02028e80(u8 *p, s32 a, s32 b);
extern s32 func_020280ec(u8 *p);

void func_ov003_0216334c(Unk2 *param_1) {
    s32 iVar8;
    s32 iVar12;
    s32 iVar11;
    s32 iVar6;
    s32 uVar10;
    s16 sVar5;
    s32 bVar4;
    u16 uVar1;
    u16 local_20[5];
    s32 f0v;

    iVar8 = ((Obj *) data_02153720)->unk_7a;
    if (iVar8 < 0 || ((Unk1 *) data_02156080)->unk_20 <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_02156080 + iVar8 * 4 + 4);
    }
    iVar12           = 0;
    param_1->unk_4a8 = 0;
    iVar11           = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    bVar4            = func_020e2e1c();
    if (bVar4) {
        func_020e17d8(param_1->unk_4a8);
    }
    if (iVar8 != 0) {
        *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) (iVar8 + 0xbc);
        func_02038edc((u8 *) param_1);
        func_02036fbc((u8 *) param_1, 0x392);
        iVar11                           = func_020366bc((u8 *) param_1, (u8 *) param_1 + 0x26c);
        *(T3 *) ((u8 *) param_1 + 0x3d8) = *(T3 *) ((u8 *) param_1 + 0x26c);
        iVar12                           = ((Unk3 *) iVar8)->unk_f8;
    }
    if (param_1->unk_120 != 0) {
        iVar6 = 0;
        goto gate;
    }
    f0v = param_1->unk_f0;
    if (f0v == 0) {
        goto call1;
    }
    switch (f0v) {
        case 0x6f:
            iVar6 = 0;
            break;
        default:
        call1:
            bVar4 = func_02022d8c((u8 *) param_1);
            if (bVar4) {
                sVar5 = func_0203b6e4((u8 *) param_1);
                iVar6 = func_0202d824((u8 *) param_1, 0, 0, (s32) sVar5, param_1->unk_c4, 1);
            } else {
                func_02029204((u8 *) param_1);
                iVar6 = 0;
            }
            break;
    }
gate:
    if (iVar6 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_20[0] = data_ov003_0216bd4c[0];
        local_20[1] = data_ov003_0216bd4c[1];
        local_20[2] = data_ov003_0216bd4c[2];
        local_20[3] = data_ov003_0216bd4c[3];
        local_20[4] = data_ov003_0216bd4c[4];
        iVar8       = func_ov003_0216a558();
        if (iVar8 != 0) {
            func_ov003_0216a070(1);
        }
        func_02105c00();
        uVar1          = local_20[param_1->unk_a7];
        uVar10         = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar10;
        if ((u16) (((u32) uVar1 * (u16) uVar10) >> 16) != 0) {
            goto OUTC;
        }
        uVar10         = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar10;
        switch ((u16) (((u32) (u16) uVar10 * 5u) >> 16)) {
            case 0:
                func_0203e2b8((u8 *) param_1, 0x4ab);
                return;
            case 1:
                func_0203e2b8((u8 *) param_1, 0x4ac);
                return;
            case 2:
                func_0203e2b8((u8 *) param_1, 0x4ad);
                return;
            case 3:
                func_0203e2b8((u8 *) param_1, 0x4ae);
                return;
            case 4:
                func_0203e2b8((u8 *) param_1, 0x4af);
                return;
            default:
                goto FIN;
        }
    OUTC:
        func_ov003_02167e34((u8 *) param_1);
        return;
    } else {
        iVar8 = func_02034f40((u8 *) param_1);
        if (iVar8 != 0) {
            func_0204248c(param_1->unk_88);
            func_02028e80((u8 *) param_1, 0x53, 1);
            func_0203e2b8((u8 *) param_1, 0x47a);
            iVar8 = 1;
        } else {
            iVar8 = 0;
        }
        if (iVar8 != 0) {
            return;
        }
        iVar8 = func_020280ec((u8 *) param_1);
        if (iVar11 > ((s32) (((s64) (iVar12 + 0x10000) * (iVar8) + 0x800) >> 12))) {
            func_0203e2b8((u8 *) param_1, 0x4bc);
            return;
        }
        iVar8 = func_020280ec((u8 *) param_1);
        if (iVar11 >= ((s32) (((s64) (iVar12 + 0x2000) * (iVar8) + 0x800) >> 12))) {
            return;
        }
        func_0203e2b8((u8 *) param_1, 0x4c0);
    }
FIN:
}
