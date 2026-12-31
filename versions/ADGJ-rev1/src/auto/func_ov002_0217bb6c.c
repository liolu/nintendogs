/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217dacc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 pad_0[0xac];
    s8 unk_ac;
    u8 pad_ad[0x5b];
    u16 unk_108;
    u8 pad_10a[0x20];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x37a];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

typedef struct {
    s32 v[3];
} T3;

s32 func_02026e30(u8 *p);
void func_02027ea8(u8 *p, s32 a, s32 b);
s64 func_0202bda8(u8 *p, u32 a, s32 b);
s32 func_02035f94(u8 *p);
s32 func_0202a4cc(u8 *p);
s32 func_ov002_0218a100(u8 *p, u32 a);
void func_0203e2b8(u8 *p, s32 a);

s32 func_ov002_0217bb6c(u8 *param_1, u32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar6;
    s64 lVar7;

    if (((Obj *) param_1)->unk_ac != 0) {
        switch (param_2) {
            case 7:
            case 8:
                if (((Obj *) param_1)->unk_4a8 == 0) {
                    ((Obj *) param_1)->unk_108 = 0x5000;
                } else {
                    ((Obj *) param_1)->unk_108 = 0xb000;
                }
                break;
            case 5:
            case 6:
                if (((Obj *) param_1)->unk_4a8 == 0) {
                    ((Obj *) param_1)->unk_108 = 0x2000;
                } else {
                    ((Obj *) param_1)->unk_108 = 0xe000;
                }
                break;
        }
        *(T3 *) (param_1 + 0x3d8) = *(T3 *) (data_02153720 + 0x9c);
    }
    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0 && (((Unk1 *) data_02153720)->unk_84 & 1) != 0) {
        iVar3 = ((Unk1 *) data_02153720)->unk_98;
        iVar2 = ((Unk1 *) data_02153720)->unk_94;
        if (iVar3 <= 0) {
            iVar3 = -iVar3;
        }
        if (iVar2 <= 0) {
            iVar2 = -iVar2;
        }
        if (iVar2 + iVar3 > 10) {
            func_02027ea8(param_1, 5, 30);
        } else {
            func_02027ea8(param_1, 5, -10);
        }
    }
    iVar2 = func_02026e30(param_1);
    if (iVar2 != 0) {
        ((Obj *) param_1)->unk_12a = 0;
    } else {
        ((Obj *) param_1)->unk_12a = ((Obj *) param_1)->unk_12a + 1;
    }
    iVar2 = ((Unk1 *) data_02153720)->unk_98;
    iVar3 = ((Unk1 *) data_02153720)->unk_94;
    if (iVar2 <= 0) {
        iVar2 = -iVar2;
    }
    if (iVar3 <= 0) {
        iVar3 = -iVar3;
    }
    if (iVar3 + iVar2 > 2) {
        ((Obj *) param_1)->unk_12c = ((Obj *) param_1)->unk_12c + 1;
    } else {
        if (((Obj *) param_1)->unk_12c != 0) {
            ((Obj *) param_1)->unk_12c = ((Obj *) param_1)->unk_12c - 1;
        }
    }
    ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
    if (((Obj *) param_1)->unk_12a == 0) {
        SwapByte(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xa2));
    }
    lVar7 = func_0202bda8(param_1, param_2, param_3);
    if ((s32) lVar7 != 0) {
        return 1;
    }
    if (func_02035f94(param_1) == 0) {
        goto TAIL;
    }
    if (func_0202a4cc(param_1) == 0) {
        goto SEED;
    }
TAIL:
    return func_ov002_0218a100(param_1, param_2);
SEED:
    uVar6          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar6;
    if ((u16) (((u32) (u16) uVar6 * 400u) >> 16) != 0) {
        return 0;
    }
    func_0203e2b8(param_1, (s16) (((Obj *) param_1)->unk_4a8 + 0x222));
    return 1;
}
