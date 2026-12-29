/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021782b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0x2];
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0xac];
    s8 unk_93;
    u8 unk_94[0xd];
    s8 unk_a1;
    u8 unk_a2[0x4e];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Obj;

extern s32 func_020280f8(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_02092ee8(s32 a, s32 *b, s32 *c);
extern void func_02069634(u8 *a, s32 *b, s32 *c);
extern void func_02038ef8(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_02092df4(s32 a, u8 *b, s32 c);
extern void func_02036fbc(u8 *p, s32 a);
extern void func_ov002_0217582c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

typedef struct {
    s32 w[3];
} T3;

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline u32 SwapR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02173f00(u8 *p) {
    s32 local_38[3];
    s32 local_2c[3];
    s32 uVar9;
    s32 iVar8;
    s32 uVar5;
    s32 l2;
    s32 sqA;
    s32 first;
    s32 second;
    s32 l0;
    s32 flag;
    s16 sVar1;
    u32 v;
    u32 r;

    local_2c[0] = ((Obj *) data_02150330)->unk_54;
    local_2c[1] = ((Obj *) data_02150330)->unk_60;
    local_2c[2] = ((Obj *) data_02150330)->unk_6c;
    uVar9       = 0;
    iVar8       = 60;
    uVar5       = func_020280f8(p);
    func_01ff832c(((s32) (((s64) uVar5 * (0x1338) + 0x800) >> 12)), local_2c, p + 0x2f4, local_2c);
    func_02092ee8(data_0214b480, local_38, local_2c);
    uVar5 = func_020280f8(p);
    local_38[1] += ((s32) (((s64) uVar5 * (0x802) + 0x800) >> 12));
    func_02069634(p + 0x278, local_38, local_2c);
    if (((Unk1 *) p)->unk_a1 != 0) {
        goto LAB_body;
    }
    l0  = local_2c[0];
    sqA = ((s32) (((s64) l0 * (l0) + 0x800) >> 12));
    l2  = local_2c[2];
    if (sqA + ((s32) (((s64) l2 * (l2) + 0x800) >> 12)) <= ((s32) (((s64) (func_020280f8(p)) * (0x1004) + 0x800) >> 12))) {
        goto LAB_skip;
    }
LAB_body:
    func_02038ef8(p);
    *(T3 *) (p + 0x278) = *(T3 *) local_38;
LAB_skip:
    *(T3 *) (p + 0x3d8) = *(T3 *) local_38;
    if ((((Unk2 *) data_02153720)->unk_84 & 1) == 0) {
        goto LAB_clear;
    }
    sVar1 = ((Unk2 *) data_02153720)->unk_88;
    iVar8 = 300;
    if (sVar1 > 20) {
        func_0203e280(p, 0, 133);
    } else if (sVar1 > -40) {
        func_0203e280(p, 0, 134);
    } else {
        func_0203e280(p, 0, 135);
    }
    if (((*(vu16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto LAB_7;
    }
    first  = func_020280f8(p);
    second = func_020280f8(p);
    if (func_02092df4(data_0214b480, p + 0x2f4,
                      ((s32) (((s64) ((s32) (((s64) second * first + 0x800) >> 12)) * (0x1806) + 0x800) >> 12))) != 0) {
        SwapB(16, p + 0xac);
        uVar9 = 1;
        goto LAB_end;
    }
LAB_7:
    SwapB(7, p + 0xac);
    goto LAB_end;
LAB_clear:
    func_0203e280(p, 0, 0);
    SwapB(3, p + 0xac);
LAB_end:
    func_02036fbc(p, 0x300);
    flag = 0;
    if (((Unk1 *) p)->unk_fc > 40) {
        u32 *pp = ((u32 *) data_0214b484);
        v       = *pp * 0x10dcd + 1;
        *pp     = v;
        if ((u16) ((u32) iVar8 * (u16) v >> 16) == 0) {
            flag = 1;
        }
    }
    func_ov002_0217582c(p, 0, 0x1f8, 1, 0, 1, uVar9, flag, 0, 0, 3, 0);
    if (((Unk1 *) p)->unk_93 == 16) {
        r = SwapR(1, p + 0xa2);
    } else {
        r = SwapR(0, p + 0xa2);
    }
}
