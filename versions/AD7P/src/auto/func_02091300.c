/* compiler: 1.2/base */
/* func_020913ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Unk3;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    u16 unk_08;
    u8 unk_0a[0x2];
    u16 unk_0c;
    u8 unk_0e[0x2];
    u16 unk_10;
    u8 unk_12[0x2];
    u16 unk_14;
    u8 unk_16[0x4];
    u16 unk_1a;
    u8 unk_1c[0x8];
    u32 unk_24;
    u8 unk_28[0x4];
    u8 *unk_2c;
    u8 *unk_30;
    u16 unk_34;
    u8 unk_36[0x12];
    u16 unk_48;
    u8 unk_4a[0xe];
    s16 unk_58;
} Obj;

u32 func_0209147c(u8 *p, u32 idx);
u32 func_02090a10(u32 base, u32 v);

void func_02091300(Obj *param_1) {
    u32 uVar2;
    u8 *obj;
    u8 *tb;
    u32 uVar4;
    s32 iVar3;
    u32 iVar5;
    u16 kind;
    s32 jj;
    s32 cnt;
    Unk2 *q;

    uVar2 = 0xffff;
    obj   = param_1->unk_30;
    kind  = ((Unk1 *) obj)->unk_04;
    cnt   = obj[1];
    if (kind == 1) {
        goto caseA;
    }
    if (kind == 2) {
        goto caseB;
    }
    if (kind != 3) {
        goto dflt;
    }
caseB:
    uVar2 = param_1->unk_48;
    goto after;
caseA:
    uVar4 = 0;
    q     = (Unk2 *) (param_1->unk_2c);
    jj    = uVar4;
    if (cnt > 0) {
        do {
            tb = q->unk_1c;
            if (*(u16 *) (tb + (((Unk1 *) obj)->unk_06 + jj) * 2) == 0xffff) {
                break;
            }
            uVar4 = (u16) (uVar4 + 1);
            jj    = (u16) (jj + 1);
        } while (jj < cnt);
    }
    uVar2 = func_0209147c((u8 *) param_1, uVar4);
    goto after;
dflt:
    if (param_1->unk_24 != 0) {
        uVar2 = ((u32(*)(u8 *, u16, s32))(param_1->unk_24))((u8 *) param_1, kind, cnt);
    }
after:
    if (uVar2 == 0xffff) {
        return;
    }
    tb    = *(u8 **) (param_1->unk_2c + 0x1c);
    uVar2 = *(u16 *) (tb + (((Unk1 *) obj)->unk_06 + uVar2) * 2);
    if (uVar2 != 0xffff) {
        iVar5                            = func_02090a10(*(u32 *) ((u8 *) param_1 + 0x2c), uVar2);
        *(u32 *) ((u8 *) param_1 + 0x30) = iVar5;
        iVar3                            = 0;
        param_1->unk_08                  = 0;
        param_1->unk_1a                  = 1;
        param_1->unk_0c                  = 30;
        param_1->unk_10                  = 0;
        param_1->unk_14                  = 1;
        param_1->unk_04                  = ((Unk3 *) &data_0212fd40)->unk_0a;
        if (0 < param_1->unk_58) {
            do {
                ((u16 *) ((u8 *) param_1 + 90))[iVar3] = 0;
                iVar3                                  = iVar3 + 1;
            } while (iVar3 < param_1->unk_58);
        }
        *(u16 *) ((u8 *) param_1 + 88) = 0;
        param_1->unk_34                = 0;
        for (uVar2 = 0; uVar2 < 2; uVar2++) {
            ((u32 *) ((u8 *) param_1 + 0x38))[uVar2] = 0;
        }
        return;
    }
    *(u16 *) (u8 *) param_1 = 2;
}
