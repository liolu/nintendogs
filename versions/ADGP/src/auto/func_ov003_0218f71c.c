/* compiler: 1.2/base */
/* func_ov003_0218f8bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Unk3;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x17];
    s8 unk_a0;
    u8 unk_a1[0x59];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Obj;

extern u32 data_021592a8;
extern u32 data_02152bf8;
extern u32 data_02159290;

typedef struct {
    u32 w[3];
} T3;

s32 func_020364cc(u8 *p);
void func_01ff832c(s32 a, s32 *b, u8 *c, u8 *d);
void func_0203942c(u8 *p);
void func_02037450(u8 *p, s32 a);
void func_02035aa0(u8 *p);
s32 func_020c1fa0(u8 *p);
void func_0203e908(u8 *p, s32 v);
void func_020362f8(u8 *p);
s32 func_01ffdb08(s32 a);
void func_ov003_0219a1c8(u8 *p);
void func_020362ec(u8 *p, s32 a);
void func_0204eb80(u8 *p);

void func_ov003_0218f71c(u8 *param_1) {
    s32 iVar4;
    s32 iVar6;
    s32 bVar2;
    s32 blk[3];
    u8 *o;
    u8 *p4;
    s32 sVar1;

    iVar4 = func_020364cc(param_1);
    if (iVar4 != 0) {
        o                         = *(u8 **) ((u8 *) (*(u32 *) &data_021592a8) + 0x1c);
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (o + 0x30);
        blk[0]                    = ((Obj *) &data_02152bf8)->unk_54;
        blk[1]                    = ((Obj *) &data_02152bf8)->unk_60;
        blk[2]                    = ((Obj *) &data_02152bf8)->unk_6c;
        func_01ff832c(-0x1e000, blk, param_1 + 0x26c, param_1 + 0x26c);
        func_0203942c(param_1);
        func_02037450(param_1, 0x312);
    }
    func_02035aa0(param_1);
    ((Unk1 *) param_1)->unk_488 = ((Unk1 *) param_1)->unk_488 + 1;
    if (*(u16 *) (*(u8 **) &data_02159290) == 0x8003) {
        bVar2 = 0;
        goto chk;
    }
    if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bVar2 = 0;
        goto chk;
    }
    if (iVar4 != 0) {
        p4 = (u8 *) iVar4;
        if (((Unk2 *) p4)->unk_90 == 0 || ((Unk2 *) p4)->unk_90 == 2) {
            bVar2 = 1;
        } else if (((Unk2 *) p4)->unk_94 == 0x35 && (iVar6 = func_020c1fa0(p4), iVar6 == 0)) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            goto zz;
        }
    }
    func_0203e908(param_1, 0x5d);
    func_020362f8(param_1);
    bVar2 = 1;
    goto chk;
zz:
    bVar2 = 0;
chk:
    if (bVar2) {
        return;
    }
    sVar1 = ((Unk3 *) iVar4)->unk_98;
    if ((s32) ((Unk1 *) param_1)->unk_88 != sVar1) {
        iVar6 = func_01ffdb08(sVar1);
        if (iVar6 == 0) {
            goto zz2;
        }
        func_020362ec(param_1, (s16) sVar1);
        func_0204eb80(param_1);
        return;
    zz2:
        func_ov003_0219a1c8(param_1);
        return;
    }
    if (((Unk1 *) param_1)->unk_a0 == 0) {
        func_0203e908(param_1, 0x429);
    }
}
