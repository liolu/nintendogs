/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e22f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213c350[];
extern u8 data_0215377c[];
extern u8 data_02153764[];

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

extern u8 *data_02153700;
extern u8 *data_02154c3c;
extern u8 data_0212d914[];
extern u8 *data_02153708;
extern u8 *data_02153894;
extern u8 data_02153794[];
extern u8 *data_02153740;

extern u32 func_020c90bc(void);
extern s16 *func_0208c994(u32 a, s32 b);
extern u32 func_020c6534(u32 a, u32 b, u32 c);
extern u32 func_020afc94(u32 a);
extern u16 func_020afc44(u32 a);
extern u32 func_020c5634(u32 a);
extern u32 func_020afc6c(u32 a);
extern u32 func_020c55c8(u32 a, u32 b);
extern u32 func_020ad9b0(u32 a);
extern void func_020a3928(u32 a, u32 b);
extern u32 func_020ad8b0(u32 a);
extern u32 func_020ad7bc(u32 a);
extern void func_020a3834(u32 a, u32 b, u32 c);
extern u32 func_020ad73c(u32 a);
extern s32 func_02098618(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (((Obj *) data_02153700)->unk_34 + 6) == 0) {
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

u32 func_020ad310(u32 param_1, u32 param_2) {
    s16 *psVar4;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_0213c350;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_020c90bc();
            }
            psVar4 = func_0208c994(param_2, pick(param_2));
            return func_020c6534(((Unk1 *) data_02154c3c)->unk_38, *(u32 *) (data_0212d914 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_020afc94(((Unk2 *) data_02153708)->unk_0e);
            }
            psVar4 = func_0208c994(param_2, pick(param_2));
            return func_020c6534(((Unk1 *) data_02154c3c)->unk_38, *(u32 *) (data_0212d914 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020c5634(func_020afc44(((Unk2 *) data_02153708)->unk_0e));
            }
            psVar4 = func_0208c994(param_2, pick(param_2));
            return func_020c5634(*(u16 *) (data_0212d914 + psVar4[1] * 12));
        case 0x30005:
            r = func_020afc6c(((Unk2 *) data_02153708)->unk_0e);
            return func_020c55c8(r, param_2);
        case 0x30008:
            return func_020ad9b0(param_2);
        case 0x3000d:
            return func_020ad8b0(param_2);
        case 0x3000e:
            r = 0;
            switch (((Unk2 *) data_02153708)->unk_06) {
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
            return func_020c6534(((Unk1 *) data_02154c3c)->unk_04, r, 0);
        case 0x3000f:
            return func_020ad7bc(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (((Obj *) data_02153700)->unk_34 != 0) ? *(s16 *) (((Obj *) data_02153700)->unk_34 + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020a3834((u32) v, (u32) data_0215377c, 2);
            } else {
                psVar4 = func_0208c994(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020a3834((u32) v, (u32) (void *) data_0215377c, 2);
            }
            return (u32) (void *) data_0215377c;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (((Obj *) data_02153700)->unk_34 + 4);
            }
            v = func_02098618(((Unk2 *) data_02153708)->unk_06, *(s16 *) data_02153700, (s32) param_2);
            func_020a3928((u32) v, (u32) data_02153764);
            return (u32) (void *) data_02153764;
        case 0x30011:
            func_020a3928(((Unk3 *) data_02153894)->unk_178, (u32) data_02153794);
            return (u32) (void *) data_02153794;
        case 0x3000b:
            func_020a3928(((Unk4 *) data_02153740)->unk_2f8, (u32) data_02153794);
            return (u32) (void *) data_02153794;
        case 0x30009:
            func_020a3928(((Unk4 *) data_02153740)->unk_2fc, (u32) data_02153794);
            return (u32) (void *) data_02153794;
        case 0x30013:
            return func_020ad73c(param_2);
        default:
            return dflt;
    }
}
