/* compiler: 1.2/base */
/* func_ov005_0216047c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Unk3;

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x8];
    u16 unk_84;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern u8 data_02150e58[];
extern u32 *data_0214da84;

extern s32 func_02028120(u8 *p);
extern s32 func_0200b890(s32 *a, s32 *b, s32 *c);
extern s32 func_02068270(s32 *a, s32 *b, s32 *c);
extern s32 func_ov005_02165308(u8 *a, s32 *b);
extern void func_0203e5e8(u8 *p, u32 a);

u32 func_ov005_0215e51c(u8 *param_1, s32 param_2) {
    s32 aiStack_38[3];
    s32 aiStack_2c[3];
    s32 local_20[3];
    Obj *g;
    Unk1 *tbl;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;

    s32 uVar6;
    s32 uVar7;
    s32 idx;
    s32 bVar2;
    s32 bVar3;
    Unk2 *entry;
    u32 *pp;
    u32 x;

    g   = (Obj *) data_0215a064;
    idx = (s16) g->unk_7a;
    if (idx < 0) {
        goto z1;
    }
    tbl = (Unk1 *) data_021555f8;
    if ((s16) tbl->unk_20 > idx) {
        goto p1;
    }
z1:
    entry = (Unk2 *) 0;
    goto c1;
p1:
    entry = (Unk2 *) (*(u8 **) ((u8 *) tbl + idx * 4 + 4));
c1:
    bVar2 = 0;
    if ((u8 *) entry != 0) {
        if (entry->unk_96 == 8) {
            bVar2 = 1;
        }
    }
    if (bVar2 == 0) {
        goto no;
    }
    if ((g->unk_84 & 1) == 0) {
        goto no;
    }
    if (idx < 0) {
        goto z2;
    }
    tbl = (Unk1 *) data_021555f8;
    if ((s16) tbl->unk_20 > idx) {
        goto p2;
    }
z2:
    entry = (Unk2 *) 0;
    goto c2;
p2:
    entry = (Unk2 *) (*(u8 **) ((u8 *) tbl + idx * 4 + 4));
c2:
    if ((u8 *) entry == 0) {
        goto no;
    }
    if (func_ov005_02165308((u8 *) entry, aiStack_38) == 0) {
        goto no;
    }
    local_20[0] = ((Unk3 *) data_02150e58)->unk_54;
    local_20[1] = ((Unk3 *) data_02150e58)->unk_60;
    local_20[2] = ((Unk3 *) data_02150e58)->unk_6c;
    func_02068270(aiStack_38, local_20, aiStack_2c);
    bVar3 = 1;
    goto chk;
no:
    bVar3 = 0;
chk:
    if (bVar3 == 0) {
        goto zero;
    }
    if (param_2 == 1) {
        iVar3 = func_02028120(param_1);
        iVar5 = func_02028120(param_1);
        iVar4 = func_0200b890((s32 *) (param_1 + 756), aiStack_38, aiStack_2c);
        uVar6 = ((s32) (((s64) iVar5 * (iVar3) + 0x800) >> 12));
        if (iVar4 < ((s32) (((s64) uVar6 * (1230) + 0x800) >> 12))) {
            func_0203e5e8(param_1, 0x468);
            return 1;
        }
    }
    iVar3 = func_02028120(param_1);
    iVar5 = func_02028120(param_1);
    iVar4 = func_0200b890((s32 *) (param_1 + 780), aiStack_38, aiStack_2c);
    uVar6 = ((s32) (((s64) iVar5 * (iVar3) + 0x800) >> 12));
    if (iVar4 < ((s32) (((s64) uVar6 * (820) + 0x800) >> 12))) {
        switch (param_2) {
            case 1:
                func_0203e5e8(param_1, 0x46a);
                break;
            case 2:
                func_0203e5e8(param_1, 0x457);
                break;
            case 3:
                pp  = data_0214da84;
                x   = *pp * 0x10dcd + 1;
                *pp = x;
                if ((u16) ((((u16) x) * 3u) >> 16) == 0) {
                    func_0203e5e8(param_1, 0x45e);
                } else {
                    func_0203e5e8(param_1, 0x457);
                }
                break;
        }
        return 1;
    }
    iVar3 = func_02028120(param_1);
    iVar5 = func_02028120(param_1);
    iVar4 = func_0200b890((s32 *) (param_1 + 864), aiStack_38, aiStack_2c);
    uVar6 = ((s32) (((s64) iVar5 * (iVar3) + 0x800) >> 12));
    if (iVar4 < ((s32) (((s64) uVar6 * (2050) + 0x800) >> 12))) {
        func_0203e5e8(param_1, 0x469);
        return 1;
    }
    iVar3 = func_02028120(param_1);
    iVar5 = func_02028120(param_1);
    iVar4 = func_0200b890((s32 *) (param_1 + 840), aiStack_38, aiStack_2c);
    uVar6 = ((s32) (((s64) iVar5 * (iVar3) + 0x800) >> 12));
    if (iVar4 < ((s32) (((s64) uVar6 * (2050) + 0x800) >> 12))) {
        switch (param_2) {
            case 1:
                func_0203e5e8(param_1, 0x467);
                break;
            case 2:
                func_0203e5e8(param_1, 0x456);
                break;
            case 3:
                pp  = data_0214da84;
                x   = *pp * 0x10dcd + 1;
                *pp = x;
                if ((u16) ((((u16) x) * 3u) >> 16) == 0) {
                    func_0203e5e8(param_1, 0x45a);
                } else {
                    func_0203e5e8(param_1, 0x457);
                }
                break;
        }
        return 1;
    }
    iVar3 = func_02028120(param_1);
    iVar5 = func_02028120(param_1);
    iVar4 = func_0200b890((s32 *) (param_1 + 900), aiStack_38, aiStack_2c);
    uVar6 = ((s32) (((s64) iVar5 * (iVar3) + 0x800) >> 12));
    if (iVar4 < ((s32) (((s64) uVar6 * (2050) + 0x800) >> 12))) {
        switch (param_2) {
            case 1:
                func_0203e5e8(param_1, 0x467);
                break;
            case 2:
                func_0203e5e8(param_1, 0x456);
                break;
            case 3:
                pp  = data_0214da84;
                x   = *pp * 0x10dcd + 1;
                *pp = x;
                if ((u16) ((((u16) x) * 3u) >> 16) == 0) {
                    func_0203e5e8(param_1, 0x461);
                } else {
                    func_0203e5e8(param_1, 0x457);
                }
                break;
        }
        return 1;
    }
    iVar3 = func_02028120(param_1);
    iVar5 = func_02028120(param_1);
    iVar4 = func_0200b890((s32 *) (param_1 + 732), aiStack_38, aiStack_2c);
    uVar7 = ((s32) (((s64) iVar5 * (iVar3) + 0x800) >> 12));
    if (iVar4 < ((s32) (((s64) uVar7 * (1640) + 0x800) >> 12))) {
        switch (param_2) {
            case 1:
                func_0203e5e8(param_1, 0x466);
                break;
            case 2:
                func_0203e5e8(param_1, 0x456);
                break;
            case 3:
                func_0203e5e8(param_1, 0x457);
                break;
        }
        return 1;
    }
zero:
    return 0;
}
