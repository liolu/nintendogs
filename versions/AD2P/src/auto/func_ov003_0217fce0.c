/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02181c40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x88];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0xe];
    u16 unk_12e;
    u8 unk_130[0x354];
    s32 unk_484;
    s32 unk_488;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

typedef struct {
    s32 v[3];
} T3;

s32 func_02026e68(u8 *p);
void func_02027ee0(u8 *p, s32 a, s32 b);
s64 func_0202c110(u8 *p, u32 a, s32 b);
s32 func_0203646c(u8 *p);
s32 func_0202a7dc(u8 *p);
s32 func_ov003_0218e1c0(u8 *p, u32 a);
void func_0203e908(u8 *p, s32 a);

s32 func_ov003_0217fce0(u8 *param_1, u32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar6;
    s64 lVar7;

    if (((Obj *) param_1)->unk_93 != 0) {
        switch (param_2) {
            case 7:
            case 8:
                if (((Obj *) param_1)->unk_484 == 0) {
                    ((Obj *) param_1)->unk_12e = 0x5000;
                } else {
                    ((Obj *) param_1)->unk_12e = 0xb000;
                }
                break;
            case 5:
            case 6:
                if (((Obj *) param_1)->unk_484 == 0) {
                    ((Obj *) param_1)->unk_12e = 0x2000;
                } else {
                    ((Obj *) param_1)->unk_12e = 0xe000;
                }
                break;
        }
        *(T3 *) (param_1 + 0x3b4) = *(T3 *) (data_021592a8 + 0x9c);
    }
    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0 && (((Unk1 *) data_021592a8)->unk_84 & 1) != 0) {
        iVar3 = ((Unk1 *) data_021592a8)->unk_98;
        iVar2 = ((Unk1 *) data_021592a8)->unk_94;
        if (iVar3 <= 0) {
            iVar3 = -iVar3;
        }
        if (iVar2 <= 0) {
            iVar2 = -iVar2;
        }
        if (iVar2 + iVar3 > 10) {
            func_02027ee0(param_1, 5, 30);
        } else {
            func_02027ee0(param_1, 5, -10);
        }
    }
    iVar2 = func_02026e68(param_1);
    if (iVar2 != 0) {
        ((Obj *) param_1)->unk_11c = 0;
    } else {
        ((Obj *) param_1)->unk_11c = ((Obj *) param_1)->unk_11c + 1;
    }
    iVar2 = ((Unk1 *) data_021592a8)->unk_98;
    iVar3 = ((Unk1 *) data_021592a8)->unk_94;
    if (iVar2 <= 0) {
        iVar2 = -iVar2;
    }
    if (iVar3 <= 0) {
        iVar3 = -iVar3;
    }
    if (iVar3 + iVar2 > 2) {
        ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e + 1;
    } else {
        if (((Obj *) param_1)->unk_11e != 0) {
            ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e - 1;
        }
    }
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapByte(1, (u8 *) (param_1 + 0xb9));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xb9));
    }
    lVar7 = func_0202c110(param_1, param_2, param_3);
    if ((s32) lVar7 != 0) {
        return 1;
    }
    if (func_0203646c(param_1) == 0) {
        goto TAIL;
    }
    if (func_0202a7dc(param_1) == 0) {
        goto SEED;
    }
TAIL:
    return func_ov003_0218e1c0(param_1, param_2);
SEED:
    uVar6          = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = uVar6;
    if ((u16) (((u32) (u16) uVar6 * 400u) >> 16) != 0) {
        return 0;
    }
    func_0203e908(param_1, (s16) (((Obj *) param_1)->unk_484 + 0x222));
    return 1;
}
