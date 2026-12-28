/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0219708c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xaf];
    u8 unk_af;
    u8 unk_b0[0x4a];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x366];
    u32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x62];
    s32 unk_f8;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u8 data_0215ca3c[];
extern u8 *func_0203159c(u8 *p);
extern void func_020344fc(u8 *p);
extern void func_02032520(u8 *p, int v);
extern s32 func_02031c64(u8 *p, s32 *q);
extern s32 func_020231f4(u8 *p);
extern void func_0203999c(u8 *p, int a, int b);
extern void func_020217c8(u8 *p);
extern void func_02021c7c(u8 *p);
extern s32 func_02023aa0(u8 *p, int a, int b);
extern s32 func_020309fc(u8 *p, u8 *q);
extern s32 func_020c2ffc(u8 *p);
extern s32 func_02021d10(u8 *p, u8 *q);
extern void func_0202ae4c(u8 *p);
extern void func_020313c8(u8 *p);
extern void func_020399d8(u8 *p, int v);
extern s32 func_02031698(u8 *p, u8 *q);
extern void func_ov003_0219d26c(u8 *p);

void func_ov003_0219512c(u8 *param_1) {
    s64 lVar1;
    s32 bVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u8 *puVar8;

    iVar3 = (s32) func_0203159c(param_1);
    if (iVar3 != 0) {
        puVar8                     = param_1 + 0x26c;
        *(T12 *) (param_1 + 0x26c) = *(T12 *) (iVar3 + 0xbc);
        *(T12 *) (param_1 + 0x3b4) = *(T12 *) (param_1 + 0x26c);
        func_020344fc(param_1);
        func_02032520(param_1, 0x312);
        iVar4 = func_02031c64(param_1, (s32 *) puVar8);
        iVar3 = ((Obj *) iVar3)->unk_f8;
        if ((s32) ((Unk1 *) param_1)->unk_464 != 0) {
            iVar5 = func_020231f4(param_1);
            lVar1 = (s64) (iVar3 + 0x10000) * iVar5 + 0x800;
            if (iVar4 > (s32) (lVar1 >> 12)) {
                ((Unk1 *) param_1)->unk_464 = 0;
                func_0203999c(param_1, 0, 0x11);
                func_020217c8(param_1);
                ((Unk1 *) param_1)->unk_af = 1;
            }
        } else {
            iVar5 = func_020231f4(param_1);
            lVar1 = (s64) (iVar3 + 0x9000) * iVar5 + 0x800;
            if (iVar4 < (s32) (lVar1 >> 12)) {
                ((Unk1 *) param_1)->unk_464 = 1;
                func_0203999c(param_1, 0, 0);
                func_02021c7c(param_1);
                ((Unk1 *) param_1)->unk_af = 2;
            }
        }
    }
    iVar3 = (s32) func_0203159c(param_1);
    iVar4 = func_02023aa0(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    bVar2 = func_020309fc(param_1, (u8 *) iVar3);
    if (bVar2) {
        return;
    }
    *(s32 *) ((int) param_1 + 0x488) = ((Unk1 *) param_1)->unk_488 + 1;
    if (*(u16 *) *(u8 **) data_0215ca3c == 0x8003) {
        bVar2 = 0;
    } else if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bVar2 = 0;
    } else {
        if (iVar3 == 0) {
            goto five;
        }
        if (((Obj *) iVar3)->unk_90 == 0 || ((Obj *) iVar3)->unk_90 == 2) {
            bVar2 = 1;
        } else if (((Obj *) iVar3)->unk_94 == 0x35 && func_020c2ffc((u8 *) iVar3) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (bVar2 == 0) {
            goto out;
        }
    five:
        func_020399d8(param_1, 0x5d);
        func_020313c8(param_1);
        bVar2 = 1;
        goto done;
    out:
        bVar2 = func_02021d10(param_1, (u8 *) iVar3);
        if (bVar2) {
            func_0202ae4c(param_1);
            func_020313c8(param_1);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (bVar2) {
        return;
    }
    if (iVar3 != 0 && (bVar2 = func_02031698(param_1, (u8 *) iVar3)) == 0) {
        func_ov003_0219d26c(param_1);
        return;
    }
    if (((Unk1 *) param_1)->unk_fc > 100) {
        func_ov003_0219d26c(param_1);
        return;
    }
}
