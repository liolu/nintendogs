/* compiler: 1.2/base */
/* func_0211d5d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02144dc8[];
extern u8 data_02159ef0[];
extern u8 data_02159ed8[];

typedef struct {
    u8 unk_00[0x2f8];
    u32 unk_2f8;
    u32 unk_2fc;
} Unk4;

typedef struct {
    u8 unk_00[0x178];
    u32 unk_178;
} Unk3;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x6];
    s16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x30];
    u32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    u8 *unk_34;
} Obj;

extern u8 *data_02159e74;
extern u8 *data_02159e30;
extern u8 data_02131354[];
extern u8 *data_02159e7c;
extern u8 *data_0215a008;
extern u8 data_02159f08[];
extern u8 *data_02159eb4;

extern u32 func_020ce86c(void);
extern s16 *func_020d5df4(u32 a, s32 b);
extern u32 func_020cbbe8(u32 a, u32 b, u32 c);
extern u32 func_020f9b80(u32 a);
extern u16 func_020f9b30(u32 a);
extern u32 func_020cac38(u32 a);
extern u32 func_020f9b58(u32 a);
extern u32 func_020cabcc(u32 a, u32 b);
extern u32 func_020f73ec(u32 a);
extern void func_020ecffc(u32 a, u32 b);
extern u32 func_020f72ec(u32 a);
extern u32 func_020f71f8(u32 a);
extern void func_020ecf08(u32 a, u32 b, u32 c);
extern u32 func_020f7178(u32 a);
extern s32 func_020e1c8c(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (((Obj *) data_02159e74)->unk_34 + 6) == 0) {
        goto z;
    }
    if (p2 == 1) {
        rv = 1;
        goto e;
    }
z:
    rv = 0;
e:
    return rv;
}

u32 func_020f6d34(u32 param_1, u32 param_2) {
    s16 *psVar4;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_02144dc8;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_020ce86c();
            }
            psVar4 = func_020d5df4(param_2, pick(param_2));
            return func_020cbbe8(((Unk1 *) data_02159e30)->unk_38, *(u32 *) (data_02131354 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020f9b80(((Unk2 *) data_02159e7c)->unk_0e);
            }
            psVar4 = func_020d5df4(param_2, pick(param_2));
            return func_020cbbe8(((Unk1 *) data_02159e30)->unk_38, *(u32 *) (data_02131354 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020cac38(func_020f9b30(((Unk2 *) data_02159e7c)->unk_0e));
            }
            psVar4 = func_020d5df4(param_2, pick(param_2));
            return func_020cac38(*(u16 *) (data_02131354 + psVar4[1] * 12));
        case 0x30005:
            r = func_020f9b58(((Unk2 *) data_02159e7c)->unk_0e);
            return func_020cabcc(r, param_2);
        case 0x30008:
            return func_020f73ec(param_2);
        case 0x3000d:
            return func_020f72ec(param_2);
        case 0x3000e:
            r = 0;
            switch (((Unk2 *) data_02159e7c)->unk_06) {
                case 0:
                    r = 0x579;
                    break;
                case 1:
                    r = 0x57a;
                    break;
                case 2:
                    r = 0x578;
                    break;
            }
            return func_020cbbe8(((Unk1 *) data_02159e30)->unk_04, r, 0);
        case 0x3000f:
            return func_020f71f8(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (((Obj *) data_02159e74)->unk_34 != 0) ? *(s16 *) (((Obj *) data_02159e74)->unk_34 + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020ecf08((u32) v, (u32) data_02159ef0, 2);
            } else {
                psVar4 = func_020d5df4(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020ecf08((u32) v, (u32) (void *) data_02159ef0, 2);
            }
            return (u32) (void *) data_02159ef0;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (((Obj *) data_02159e74)->unk_34 + 4);
            }
            v = func_020e1c8c(((Unk2 *) data_02159e7c)->unk_06, *(s16 *) data_02159e74, (s32) param_2);
            func_020ecffc((u32) (v / 100), (u32) data_02159ed8);
            return (u32) (void *) data_02159ed8;
        case 0x30011:
            func_020ecffc(((Unk3 *) data_0215a008)->unk_178, (u32) data_02159f08);
            return (u32) (void *) data_02159f08;
        case 0x3000b:
            func_020ecffc(((Unk4 *) data_02159eb4)->unk_2f8, (u32) data_02159f08);
            return (u32) (void *) data_02159f08;
        case 0x30009:
            func_020ecffc(((Unk4 *) data_02159eb4)->unk_2fc, (u32) data_02159f08);
            return (u32) (void *) data_02159f08;
        case 0x30013:
            return func_020f7178(param_2);
        default:
            return dflt;
    }
}
