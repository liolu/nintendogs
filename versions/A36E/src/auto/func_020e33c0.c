/* compiler: 1.2/base */
/* func_021063c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02142544[];
extern u8 data_0215497c[];
extern u8 data_02154964[];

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

extern u8 *data_021538b8;
extern u8 *data_021534c4;
extern u8 data_0212c420[];
extern u8 *data_021538c0;
extern u8 *data_02154a94;
extern u8 data_02154994[];
extern u8 *data_02154940;

extern u32 func_02090ec4(void);
extern s16 *func_020a1c74(u32 a, s32 b);
extern u32 func_0208e2e4(u32 a, u32 b, u32 c);
extern u32 func_020e5d5c(u32 a);
extern u16 func_020e5d0c(u32 a);
extern u32 func_0208d3e4(u32 a);
extern u32 func_020e5d34(u32 a);
extern u32 func_0208d378(u32 a, u32 b);
extern u32 func_020e3a78(u32 a);
extern void func_020d9984(u32 a, u32 b);
extern u32 func_020e3978(u32 a);
extern u32 func_020e3884(u32 a);
extern void func_020d9890(u32 a, u32 b, u32 c);
extern u32 func_020e3804(u32 a);
extern s32 func_020ada98(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (((Obj *) data_021538b8)->unk_34 + 6) == 0) {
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

u32 func_020e33c0(u32 param_1, u32 param_2) {
    s16 *psVar4;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_02142544;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_02090ec4();
            }
            psVar4 = func_020a1c74(param_2, pick(param_2));
            return func_0208e2e4(((Unk1 *) data_021534c4)->unk_38, *(u32 *) (data_0212c420 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020e5d5c(((Unk2 *) data_021538c0)->unk_0e);
            }
            psVar4 = func_020a1c74(param_2, pick(param_2));
            return func_0208e2e4(((Unk1 *) data_021534c4)->unk_38, *(u32 *) (data_0212c420 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_0208d3e4(func_020e5d0c(((Unk2 *) data_021538c0)->unk_0e));
            }
            psVar4 = func_020a1c74(param_2, pick(param_2));
            return func_0208d3e4(*(u16 *) (data_0212c420 + psVar4[1] * 12));
        case 0x30005:
            r = func_020e5d34(((Unk2 *) data_021538c0)->unk_0e);
            return func_0208d378(r, param_2);
        case 0x30008:
            return func_020e3a78(param_2);
        case 0x3000d:
            return func_020e3978(param_2);
        case 0x3000e:
            r = 0;
            switch (((Unk2 *) data_021538c0)->unk_06) {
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
            return func_0208e2e4(((Unk1 *) data_021534c4)->unk_04, r, 0);
        case 0x3000f:
            return func_020e3884(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (((Obj *) data_021538b8)->unk_34 != 0) ? *(s16 *) (((Obj *) data_021538b8)->unk_34 + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020d9890((u32) v, (u32) data_0215497c, 2);
            } else {
                psVar4 = func_020a1c74(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020d9890((u32) v, (u32) (void *) data_0215497c, 2);
            }
            return (u32) (void *) data_0215497c;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (((Obj *) data_021538b8)->unk_34 + 4);
            }
            v = func_020ada98(((Unk2 *) data_021538c0)->unk_06, *(s16 *) data_021538b8, (s32) param_2);
            func_020d9984((u32) (v / 100), (u32) data_02154964);
            return (u32) (void *) data_02154964;
        case 0x30011:
            func_020d9984(((Unk3 *) data_02154a94)->unk_178, (u32) data_02154994);
            return (u32) (void *) data_02154994;
        case 0x3000b:
            func_020d9984(((Unk4 *) data_02154940)->unk_2f8, (u32) data_02154994);
            return (u32) (void *) data_02154994;
        case 0x30009:
            func_020d9984(((Unk4 *) data_02154940)->unk_2fc, (u32) data_02154994);
            return (u32) (void *) data_02154994;
        case 0x30013:
            return func_020e3804(param_2);
        default:
            return dflt;
    }
}
