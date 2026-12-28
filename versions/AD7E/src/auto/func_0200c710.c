/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200c720 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_00[0x54];
    s16 unk_54;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x63];
    u16 unk_fc;
    u8 unk_fe[0x2ba];
    s32 unk_3b8;
    u8 unk_3bc[0xa8];
    s32 unk_464;
} Obj;

extern u32 data_0215b894;
extern u32 data_0214fb88;
extern u32 data_02153368;

typedef struct {
    u32 w[3];
} T3;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

static inline u8 SwapRet(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0200c710(u8 *param_1) {
    s32 iVar3;
    u32 uVar2;
    u32 uVar6;
    s32 local[3];
    u8 *o;
    u8 *q2;
    u8 *dst;
    u8 *pa;
    u32 two;

    iVar3 = ((Obj *) param_1)->unk_464;
    if (iVar3 == 1) {
        goto C1;
    }
    if (iVar3 == 2) {
        goto C2;
    }
    if (iVar3 == 3) {
        goto C3;
    }
    return;
C1:
    if (((Obj *) param_1)->unk_fc <= 200) {
        return;
    }
    ((Obj *) param_1)->unk_93 = 3;
    {
        SwapRet(2, param_1 + 0x97);
        return;
    }
C2:
    ((Obj *) param_1)->unk_93 = 7;
    dst                       = param_1 + 948;
    o                         = ((Unk1 *) data_0215b894)->unk_1c;
    q2                        = param_1 + 256;
    *(T3 *) dst               = *(T3 *) (o + 0x30);
    ((Obj *) param_1)->unk_98 = 1;
    if (((Unk2 *) q2)->unk_54 != 0x61) {
        goto CNT2;
    }
    iVar3 = func_020355f4(param_1, 1);
    if (iVar3 != 0) {
        {
            func_0203e93c(param_1, 1, 0);
            return;
        }
    }
    return;
CNT2:
    uVar6                  = *(u32 *) data_0214fb88 * 0x10dcd + 1;
    uVar2                  = (u16) ((((u32) (u16) uVar6) * 100u) >> 16);
    *(u32 *) data_0214fb88 = uVar6;
    if (uVar2 == 0) {
        {
            func_0203e93c(param_1, 1, 0x61);
            return;
        }
    }
    return;
C3:
    if (((Obj *) param_1)->unk_fc >= 200) {
        goto BIG3;
    }
    ((Obj *) param_1)->unk_93 = 5;
    dst                       = param_1 + 948;
    o                         = ((Unk1 *) data_0215b894)->unk_1c;
    two                       = 2;
    pa                        = param_1 + 0x97;
    *(T3 *) dst               = *(T3 *) (o + 0x30);
    {
        u8 r = SwapRet(two, pa);
        return;
    }
BIG3:
    ((Obj *) param_1)->unk_93 = 9;
    local[0]                  = ((Unk3 *) &data_02153368)->unk_54;
    local[1]                  = ((Unk3 *) &data_02153368)->unk_60;
    local[2]                  = ((Unk3 *) &data_02153368)->unk_6c;
    iVar3                     = func_020281a0(param_1);
    func_01ff832c(iVar3 * 10, (s32 *) (param_1 + 420), (s32 *) (param_1 + 672), (s32 *) (param_1 + 948));
    iVar3 = func_020281a0(param_1);
    func_01ff832c(iVar3 * -7, local, (s32 *) (param_1 + 948), (s32 *) (param_1 + 948));
    iVar3                      = func_020281a0(param_1);
    ((Obj *) param_1)->unk_3b8 = iVar3 * -5;
    {
        SwapRet(5, param_1 + 0x97);
        return;
    }
}
