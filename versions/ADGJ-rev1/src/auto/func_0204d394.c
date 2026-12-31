/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204d6b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa4];
    s8 unk_a4;
    u8 pad_a5[0x7];
    u8 unk_ac;
    u8 pad_ad[0xdf];
    s32 unk_18c;
    u8 pad_190[0x4];
    s32 unk_194;
    u8 pad_198[0xd4];
    u32 unk_26c;
    u32 unk_270;
    u32 unk_274;
    u8 pad_278[0x28];
    s32 unk_2a0;
    u32 unk_2a4;
    s32 unk_2a8;
    u8 pad_2ac[0x1dc];
    u32 unk_488;
} Obj;

typedef struct {
    u32 w[1];
} Wd;
extern u32 data_0214b484[];
extern void func_02027630(u32 a, u32 *b);
extern void func_0202761c(u32 a, u32 *b);
extern void func_02038edc(u8 *p);
extern void func_02036fbc(u8 *p, u32 v);
extern void func_02037c9c(u8 *p);
extern s32 func_020324d4(u8 *p);
extern s32 func_020280ec(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern void func_02026404(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02025034(u8 *p, u32 a, u32 b, u32 c);
extern s32 func_020351a0(u8 *p);
extern void func_02026a54(u8 *p);
extern void func_02025b58(u8 *p);
extern s32 func_02035294(u8 *p, u32 v);
extern u32 func_020276d0(u32 a);
extern s32 func_02032690(u8 *p, u32 v);
extern void func_02027044(u32 a, u32 b);
extern void func_0202745c(u32 a, u32 *b);

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0204d394(Obj *param_1, u32 param_2, s32 param_3) {
    s32 aiStack_28[3];
    int iVar8;
    int uVar7;
    s32 bVar4;
    u32 uVar5;

    if (param_2 == 0) {
        return;
    }
    switch (param_1->unk_488) {
        case 0:
            goto S0;
        case 1:
            goto S1;
        case 2:
            goto S2;
    }
    return;
S0: {
    s32 dx;
    s32 dz;
    s32 lim;
    func_02027630(param_2, (u32 *) aiStack_28);
    func_0202761c(param_2, (u32 *) ((u8 *) param_1 + 0x3d8));
    dx = aiStack_28[0] - param_1->unk_2a0;
    dz = aiStack_28[2] - param_1->unk_2a8;
    if (Mul(dx, param_1->unk_18c) + Mul(dz, param_1->unk_194) > 0) {
        param_1->unk_26c = param_1->unk_2a0 + dx * 2 - dz;
        param_1->unk_270 = param_1->unk_2a4;
        param_1->unk_274 = param_1->unk_2a8 + dz * 2 + dx;
    } else {
        param_1->unk_26c = param_1->unk_2a0 + dx * 2 + dz;
        param_1->unk_270 = param_1->unk_2a4;
        param_1->unk_274 = param_1->unk_2a8 + dz * 2 - dx;
    }
    func_02038edc((u8 *) param_1);
    func_02036fbc((u8 *) param_1, 0x304);
    func_02037c9c((u8 *) param_1);
    uVar5                     = *(u32 *) data_0214b484[0] * 0x10dcd + 1;
    *(u32 *) data_0214b484[0] = uVar5;
    if ((u16) ((((u32) (u16) uVar5) * 100u) >> 16) != 0) {
        bVar4 = func_020324d4((u8 *) param_1);
        if (!bVar4) {
            return;
        }
    }
    lim = func_020280ec((u8 *) param_1);
    if (Mul(dx, dx) + Mul(dz, dz) > lim * 0x19) {
        param_1->unk_488 = 1;
        func_0203e280((u8 *) param_1, 0, 0x11f);
    } else {
        param_1->unk_488 = 2;
        func_0203e280((u8 *) param_1, 0, 0x11e);
    }
    param_1->unk_ac = 0;
    func_02026404((u8 *) param_1);
    func_020254f0((u8 *) param_1);
    if (param_1->unk_a4 == 2) {
        uVar7                     = *(u32 *) data_0214b484[0] * 0x10dcd + 1;
        *(u32 *) data_0214b484[0] = uVar7;
        switch ((u16) ((((u32) (u16) uVar7) * 6u) >> 16)) {
            case 0:
                func_0203e280((u8 *) param_1, 1, 0x3a);
                return;
            case 1:
                func_0203e280((u8 *) param_1, 1, 0x3b);
                return;
            case 2:
                func_0203e280((u8 *) param_1, 1, 0x3c);
                return;
            case 3:
                func_0203e280((u8 *) param_1, 1, 0x3d);
                return;
            case 4:
                func_0203e280((u8 *) param_1, 1, 0x3e);
                return;
            case 5:
                func_0203e280((u8 *) param_1, 1, 0x3f);
                return;
            default:
                goto fin;
        }
    } else {
        uVar7                     = *(u32 *) data_0214b484[0] * 0x10dcd + 1;
        *(u32 *) data_0214b484[0] = uVar7;
        switch ((u16) ((((u16) uVar7) * 6u) >> 16)) {
            case 0:
                func_0203e280((u8 *) param_1, 1, 0x3a);
                return;
            case 1:
                func_0203e280((u8 *) param_1, 1, 0x3d);
                return;
            case 2:
                func_0203e280((u8 *) param_1, 1, 0x3e);
                return;
            case 3:
                func_0203e280((u8 *) param_1, 1, 0x3f);
                return;
            case 4:
                func_0203e280((u8 *) param_1, 1, 0x40);
                return;
            case 5:
                func_0203e280((u8 *) param_1, 1, 0x41);
                return;
            default:
                goto fin;
        }
    }
    goto fin;
}
S1: {
    uVar7 = func_020280ec((u8 *) param_1);
    func_02025034((u8 *) param_1, 0x10, 0x26, (u32) ((((s64) (s32) uVar7 * 0x117) + 0x800) >> 12));
}
S2:
    func_02027630(param_2, (u32 *) ((u8 *) param_1 + 0x26c));
    func_02038edc((u8 *) param_1);
    func_02036fbc((u8 *) param_1, 0x300);
    iVar8 = func_020351a0((u8 *) param_1);
    if (iVar8 != 0) {
        func_0203e280((u8 *) param_1, 0, 0x13);
        func_0203e280((u8 *) param_1, 1, 0);
        func_02026a54((u8 *) param_1);
        func_02025b58((u8 *) param_1);
        param_1->unk_ac  = 7;
        param_1->unk_488 = 0;
    }
    if (param_3 == 0) {
        return;
    }
    iVar8 = func_02035294((u8 *) param_1, 10);
    if (iVar8 == 0) {
        return;
    }
    uVar7 = func_020276d0(param_2);
    bVar4 = func_02032690((u8 *) param_1, uVar7);
    if (!bVar4) {
        return;
    }
    uVar7                     = *(u32 *) data_0214b484[0] * 0x10dcd + 1;
    *(u32 *) data_0214b484[0] = uVar7;
    if ((u16) ((((u32) (u16) uVar7) * 10u) >> 16) != 0) {
        return;
    }
    func_02027044(param_2, 5);
    func_0202745c(param_2, (u32 *) ((u8 *) param_1 + 0x2a0));
fin:;
}
