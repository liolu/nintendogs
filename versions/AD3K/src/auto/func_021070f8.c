/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020f5798 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215ecd4[];
extern u8 data_0215ed14[];
extern u8 *data_0215ee14;
extern u8 data_0214a068[];
extern u8 data_0215ecbc[];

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

extern u8 *data_0215ca34;
extern u8 *data_0215c638;
extern u8 data_02131dc0[];
extern u8 *data_0215ca3c;
extern u8 *data_0215ec98;

extern u32 func_020948a0(void);
extern s16 *func_020a5aa8(u32 a, s32 b);
extern u32 func_02091ae0(u32 a, u32 b, u32 c);
extern u32 func_0210a0b8(u32 a);
extern u16 func_0210a068(u32 a);
extern u32 func_020904cc(u32 a);
extern u32 func_0210a090(u32 a);
extern u32 func_02090460(u32 a, u32 b);
extern u32 func_02107798(u32 a);
extern void func_020fd388(u32 a, u32 b);
extern u32 func_02107698(u32 a);
extern u32 func_021075a4(u32 a);
extern void func_020fd288(u32 a, u32 b, u32 c);
extern u32 func_02107524(u32 a);
extern s32 func_020b1984(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (((Obj *) data_0215ca34)->unk_34 + 6) == 0) {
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

u32 func_021070f8(u32 param_1, u32 param_2) {
    s16 *psVar4;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_0214a068;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_020948a0();
            }
            psVar4 = func_020a5aa8(param_2, pick(param_2));
            return func_02091ae0(((Unk1 *) data_0215c638)->unk_38, *(u32 *) (data_02131dc0 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_0210a0b8(((Unk2 *) data_0215ca3c)->unk_0e);
            }
            psVar4 = func_020a5aa8(param_2, pick(param_2));
            return func_02091ae0(((Unk1 *) data_0215c638)->unk_38, *(u32 *) (data_02131dc0 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_020904cc(func_0210a068(((Unk2 *) data_0215ca3c)->unk_0e));
            }
            psVar4 = func_020a5aa8(param_2, pick(param_2));
            return func_020904cc(*(u16 *) (data_02131dc0 + psVar4[1] * 12));
        case 0x30005:
            r = func_0210a090(((Unk2 *) data_0215ca3c)->unk_0e);
            return func_02090460(r, param_2);
        case 0x30008:
            return func_02107798(param_2);
        case 0x3000d:
            return func_02107698(param_2);
        case 0x3000e:
            r = 0;
            switch (((Unk2 *) data_0215ca3c)->unk_06) {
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
            return func_02091ae0(((Unk1 *) data_0215c638)->unk_04, r, 0);
        case 0x3000f:
            return func_021075a4(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (((Obj *) data_0215ca34)->unk_34 != 0) ? *(s16 *) (((Obj *) data_0215ca34)->unk_34 + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020fd288((u32) v, (u32) data_0215ecbc, 2);
            } else {
                psVar4 = func_020a5aa8(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020fd288((u32) v, (u32) (void *) data_0215ecbc, 2);
            }
            return (u32) (void *) data_0215ecbc;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (((Obj *) data_0215ca34)->unk_34 + 4);
            }
            v = func_020b1984(((Unk2 *) data_0215ca3c)->unk_06, *(s16 *) data_0215ca34, (s32) param_2);
            func_020fd388((u32) v, (u32) data_0215ecd4);
            return (u32) (void *) data_0215ecd4;
        case 0x30011:
            func_020fd388(((Unk3 *) data_0215ee14)->unk_178, (u32) data_0215ed14);
            return (u32) (void *) data_0215ed14;
        case 0x3000b:
            func_020fd388(((Unk4 *) data_0215ec98)->unk_2f8, (u32) data_0215ed14);
            return (u32) (void *) data_0215ed14;
        case 0x30009:
            func_020fd388(((Unk4 *) data_0215ec98)->unk_2fc, (u32) data_0215ed14);
            return (u32) (void *) data_0215ed14;
        case 0x30013:
            return func_02107524(param_2);
        default:
            return dflt;
    }
}
