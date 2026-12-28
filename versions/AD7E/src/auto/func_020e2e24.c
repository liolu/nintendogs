/* compiler: 1.2/base */
/* func_0210a064 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02145558[];
extern u8 data_0215b8f0[];
extern u8 data_0215b8d8[];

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

extern u8 *data_0215b874;
extern u8 *data_0215b830;
extern u8 data_0213095c[];
extern u8 *data_0215b87c;
extern u8 *data_0215ba08;
extern u8 data_0215b908[];
extern u8 *data_0215b8b4;

extern u32 func_020ba4a4(void);
extern s16 *func_020c1ae0(u32 a, s32 b);
extern u32 func_020b7794(u32 a, u32 b, u32 c);
extern u32 func_020e5dfc(u32 a);
extern u16 func_020e5dac(u32 a);
extern u32 func_020b67b4(u32 a);
extern u32 func_020e5dd4(u32 a);
extern u32 func_020b6748(u32 a, u32 b);
extern u32 func_020e34dc(u32 a);
extern void func_020d8df0(u32 a, u32 b);
extern u32 func_020e33dc(u32 a);
extern u32 func_020e32e8(u32 a);
extern void func_020d8cf0(u32 a, u32 b, u32 c);
extern u32 func_020e3268(u32 a);
extern s32 func_020cd9bc(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (((Obj *) data_0215b874)->unk_34 + 6) == 0) {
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

u32 func_020e2e24(u32 param_1, u32 param_2) {
    s16 *psVar4;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_02145558;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_020ba4a4();
            }
            psVar4 = func_020c1ae0(param_2, pick(param_2));
            return func_020b7794(((Unk1 *) data_0215b830)->unk_38, *(u32 *) (data_0213095c + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020e5dfc(((Unk2 *) data_0215b87c)->unk_0e);
            }
            psVar4 = func_020c1ae0(param_2, pick(param_2));
            return func_020b7794(((Unk1 *) data_0215b830)->unk_38, *(u32 *) (data_0213095c + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020b67b4(func_020e5dac(((Unk2 *) data_0215b87c)->unk_0e));
            }
            psVar4 = func_020c1ae0(param_2, pick(param_2));
            return func_020b67b4(*(u16 *) (data_0213095c + psVar4[1] * 12));
        case 0x30005:
            r = func_020e5dd4(((Unk2 *) data_0215b87c)->unk_0e);
            return func_020b6748(r, param_2);
        case 0x30008:
            return func_020e34dc(param_2);
        case 0x3000d:
            return func_020e33dc(param_2);
        case 0x3000e:
            r = 0;
            switch (((Unk2 *) data_0215b87c)->unk_06) {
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
            return func_020b7794(((Unk1 *) data_0215b830)->unk_04, r, 0);
        case 0x3000f:
            return func_020e32e8(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (((Obj *) data_0215b874)->unk_34 != 0) ? *(s16 *) (((Obj *) data_0215b874)->unk_34 + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020d8cf0((u32) v, (u32) data_0215b8f0, 2);
            } else {
                psVar4 = func_020c1ae0(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020d8cf0((u32) v, (u32) (void *) data_0215b8f0, 2);
            }
            return (u32) (void *) data_0215b8f0;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (((Obj *) data_0215b874)->unk_34 + 4);
            }
            v = func_020cd9bc(((Unk2 *) data_0215b87c)->unk_06, *(s16 *) data_0215b874, (s32) param_2);
            func_020d8df0((u32) (v / 100), (u32) data_0215b8d8);
            return (u32) (void *) data_0215b8d8;
        case 0x30011:
            func_020d8df0(((Unk3 *) data_0215ba08)->unk_178, (u32) data_0215b908);
            return (u32) (void *) data_0215b908;
        case 0x3000b:
            func_020d8df0(((Unk4 *) data_0215b8b4)->unk_2f8, (u32) data_0215b908);
            return (u32) (void *) data_0215b908;
        case 0x30009:
            func_020d8df0(((Unk4 *) data_0215b8b4)->unk_2fc, (u32) data_0215b908);
            return (u32) (void *) data_0215b908;
        case 0x30013:
            return func_020e3268(param_2);
        default:
            return dflt;
    }
}
