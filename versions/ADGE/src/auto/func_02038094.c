/* compiler: 1.2/base */
/* func_020383b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0xb2];
    s16 unk_13e;
    u8 unk_140[0x8a8];
    u8 *unk_9e8;
} Obj;

extern u8 *data_021555f8;
extern u8 *data_0215a048;
extern u32 data_02139ffc[];

extern s32 func_02038620(u8 *p, u32 n);

u32 func_02038094(Obj *param_1) {
    u32 hv;
    s32 idx;
    u32 ent;
    s32 iVar4;
    s32 iVar6;
    s32 iVar5;
    s32 k;
    s16 bucket;
    s32 res;
    s32 bound;
    u8 *row;
    Unk2 *sp9;
    Unk1 *gp;
    s32 c;

    idx = (s16) (param_1->unk_13e - 3);
    if (idx < 0) {
        goto zero;
    }
    if (*(s16 *) (*(u8 **) &data_021555f8 + 0x20) > idx) {
        goto load;
    }
zero:
    ent = 0;
    goto have;
load:
    ent = *(u32 *) (*(u8 **) &data_021555f8 + idx * 4 + 4);
have:
    if (ent == 0) {
        goto ret0;
    }
    iVar4 = func_02038620((u8 *) param_1, ent);
    bound = (iVar4 << 4) >> 16;
    sp9   = (Unk2 *) (param_1->unk_9e8);
    gp    = (Unk1 *) (*(u8 **) &data_0215a048);
    hv    = data_02139ffc[gp->unk_06];
    iVar6 = sp9->unk_0c;
    if (iVar6 < 0xccd) {
        bucket = 0;
    } else if (iVar6 <= 0x119a) {
        bucket = 1;
    } else {
        bucket = 2;
    }
    row = data_02135014 + hv * 36 + bucket * 12;
    k   = 5;
    do {
        iVar5 = *(s16 *) (row + k * 2);
        if (iVar5 >= 0 && iVar5 <= bound) {
            break;
        }
        k = (s16) (k - 1);
    } while (k > 0);
    switch (k) {
        case 0:
            res = 0;
            break;
        case 1:
            res = 1;
            break;
        case 2:
            res = 2;
            break;
        default:
            res = 3;
            break;
    }
    c = param_1->unk_8b;
    if (c == 1) {
        goto c1;
    }
    if (c == 4) {
        goto zr;
    }
    if (c != 5) {
        return res;
    }
zr:
    return 0;
c1:
    res = res + 1;
    if (res >= 4) {
        res = res - 1;
    }
    return res;
ret0:
    return 0;
}
