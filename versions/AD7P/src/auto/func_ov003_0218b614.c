/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_ov003_0218b6f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x67];
    s16 unk_f0;
    u8 unk_f2[0x2a];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0xe];
    u16 unk_12e;
    u8 unk_130[0x288];
    s32 unk_3b8;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x74];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;

typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern s32 func_020ab41c(s32 a, s32 b, s32 c);
extern void func_020685f8(s32 a, s32 b, s32 c);
extern void func_01ff832c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020685b4(s32 a, s32 b);
extern void func_ov003_0218bf70(s32 a, s32 b);
extern s32 func_020281a0(s32 a);
extern s32 func_020ab328(s32 a, s32 b, s32 c);
extern void func_0202fa24(s32 a);
extern void func_02044c3c(s32 a);
extern u32 func_ov003_0218ca9c(s32 a);
extern s32 func_02026e60(s32 a);
extern s32 func_02038654(s32 a);
extern void func_0203e978(s32 a, s32 b);
extern s32 func_02029574(s32 a);
extern s32 func_02022e84(s32 a, s32 b);
extern s32 func_0202a8d4(s32 a);
extern u32 func_02034164(s32 a);
extern u32 func_ov003_0218b95c(s32 a);

u32 func_ov003_0218b614(int param_1) {
    s32 a0[3];
    s32 a1[3];
    s32 a2[3];
    s32 iVar4;
    s32 iVar6;
    u32 uVar5;
    s32 bVar2;
    s32 t;
    u32 uq;

    a0[0] = ((Obj *) data_02153468)->unk_4c;
    a0[1] = ((Obj *) data_02153468)->unk_58;
    a0[2] = ((Obj *) data_02153468)->unk_64;
    func_020ab41c(data_0214fc84, (s32) a1, param_1 + 0x2dc);
    func_020685f8((s32) a1, param_1 + 0x2dc, (s32) a1);
    iVar4      = ((Unk1 *) data_02159b2c)->unk_1c;
    *(T3 *) a2 = *(T3 *) (iVar4 + 0x30);
    func_01ff832c(0x3000, (s32) a1, (s32) a2, param_1 + 0x3b4);
    ((Unk2 *) param_1)->unk_3b8 += a1[1] * 3 - 0x5000;
    uVar5 = func_020685b4((s32) a1, (s32) a0);
    if ((s32) uVar5 > 0) {
        ((Unk2 *) param_1)->unk_12e = 0xf400;
    } else {
        ((Unk2 *) param_1)->unk_12e = 0xc00;
    }
    func_ov003_0218bf70(param_1, 1);
    iVar4 = func_020281a0(param_1);
    iVar6 = func_020281a0(param_1);
    iVar4 = func_020ab328(data_0214fc84, param_1 + 0x378,
                          ((s32) (((s64) (((s32) (((s64) iVar6 * (iVar4) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar4 == 0) {
        ((Unk2 *) param_1)->unk_11c = ((Unk2 *) param_1)->unk_11c + 1;
    } else {
        ((Unk2 *) param_1)->unk_11c = 0;
    }
    iVar4 = ((Unk1 *) data_02159b2c)->unk_98;
    iVar6 = ((Unk1 *) data_02159b2c)->unk_94;
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 + iVar4 > 2) {
        ((Unk2 *) param_1)->unk_11e = ((Unk2 *) param_1)->unk_11e + 1;
    } else {
        {
            if (((Unk2 *) param_1)->unk_11e != 0) {
                ((Unk2 *) param_1)->unk_11e = ((Unk2 *) param_1)->unk_11e - 1;
            }
        }
    }
    func_0202fa24(param_1);
    if (((Unk2 *) param_1)->unk_11c <= 2) {
        SwapByte(1, (u8 *) (param_1 + 0xb9));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xb9));
    }
    if (((Unk2 *) param_1)->unk_11c > 20) {
        func_02044c3c(((Unk2 *) param_1)->unk_88);
        return func_ov003_0218ca9c(param_1);
    }
    bVar2 = func_02026e60(param_1);
    if (bVar2 != 0) {
        func_02044c3c(((Unk2 *) param_1)->unk_88);
        iVar4 = func_02038654(param_1);
        switch (iVar4) {
            case 0:
                func_0203e978(param_1, 0x30f);
                break;
            case 1:
                func_0203e978(param_1, 0x311);
                break;
            case 2:
                func_0203e978(param_1, 0x312);
                break;
            case 3:
                func_0203e978(param_1, 0x313);
                break;
        }
        if (((Unk2 *) param_1)->unk_f0 == 1) {
            return func_02029574(param_1);
        }
        t = func_02022e84(param_1, 1);
        if (t == 0) {
            return t;
        }
        return func_02029574(param_1);
    }
    t = func_0202a8d4(param_1);
    if (t != 0) {
        func_02044c3c(((Unk2 *) param_1)->unk_88);
        func_0203e978(param_1, 858);
        return func_02034164(param_1);
    }
    uq = ((Unk2 *) param_1)->unk_11e;
    if (uq <= 20) {
        return uq;
    }
    return func_ov003_0218b95c(param_1);
}
