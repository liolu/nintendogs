/* compiler: 1.2/base */
/* func_021063c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02147d38[];
extern u8 data_0215bce4[];
extern u8 data_0215bccc[];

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

extern u8 *data_02159288;
extern u8 *data_02158e90;
extern u8 data_0212fa50[];
extern u8 *data_02159290;
extern u8 *data_0215bdfc;
extern u8 data_0215bcfc[];
extern u8 *data_0215bca8;

extern u32 func_02093748(void);
extern s16 *func_020a4a54(u32 a, s32 b);
extern u32 func_02090a64(u32 a, u32 b, u32 c);
extern u32 func_021093d8(u32 a);
extern u16 func_02109388(u32 a);
extern u32 func_0208fa84(u32 a);
extern u32 func_021093b0(u32 a);
extern u32 func_0208fa18(u32 a, u32 b);
extern u32 func_02106ac0(u32 a);
extern void func_020fc36c(u32 a, u32 b);
extern u32 func_021069c0(u32 a);
extern u32 func_021068cc(u32 a);
extern void func_020fc26c(u32 a, u32 b, u32 c);
extern u32 func_0210684c(u32 a);
extern s32 func_020b0930(s32 a, s32 b, s32 c);

static inline s32 pick(u32 p2) {
    s32 rv;
    if (*(s16 *) (((Obj *) data_02159288)->unk_34 + 6) == 0) {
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

u32 func_02106408(u32 param_1, u32 param_2) {
    s16 *psVar4;
    s32 v;
    s16 t16;
    u32 r;
    u32 dflt;

    dflt = (u32) data_02147d38;
    switch (param_1) {
        case 0x30000:
            if (param_2 == 0) {
                return func_02093748();
            }
            psVar4 = func_020a4a54(param_2, pick(param_2));
            return func_02090a64(((Unk1 *) data_02158e90)->unk_38, *(u32 *) (data_0212fa50 + psVar4[1] * 12 + 8), 1);
        case 0x30002:
            if (param_2 == 0) {
                return func_021093d8(((Unk2 *) data_02159290)->unk_0e);
            }
            psVar4 = func_020a4a54(param_2, pick(param_2));
            return func_02090a64(((Unk1 *) data_02158e90)->unk_38, *(u32 *) (data_0212fa50 + psVar4[1] * 12 + 8), 0);
        case 0x30003:
            if (param_2 == 0) {
                return func_0208fa84(func_02109388(((Unk2 *) data_02159290)->unk_0e));
            }
            psVar4 = func_020a4a54(param_2, pick(param_2));
            return func_0208fa84(*(u16 *) (data_0212fa50 + psVar4[1] * 12));
        case 0x30005:
            r = func_021093b0(((Unk2 *) data_02159290)->unk_0e);
            return func_0208fa18(r, param_2);
        case 0x30008:
            return func_02106ac0(param_2);
        case 0x3000d:
            return func_021069c0(param_2);
        case 0x3000e:
            r = 0;
            switch (((Unk2 *) data_02159290)->unk_06) {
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
            return func_02090a64(((Unk1 *) data_02158e90)->unk_04, r, 0);
        case 0x3000f:
            return func_021068cc(param_2);
        case 0x30010:
            if (param_2 == 0) {
                t16 = (((Obj *) data_02159288)->unk_34 != 0) ? *(s16 *) (((Obj *) data_02159288)->unk_34 + 12) : 0;
                v   = (s16) ((t16 * 100) / 60);
                func_020fc26c((u32) v, (u32) data_0215bce4, 2);
            } else {
                psVar4 = func_020a4a54(param_2, pick(param_2));
                v      = (psVar4[3] * 100) / 60;
                func_020fc26c((u32) v, (u32) (void *) data_0215bce4, 2);
            }
            return (u32) (void *) data_0215bce4;
        case 0x30012:
            if (param_2 == 0) {
                param_2 = (u32) * (s16 *) (((Obj *) data_02159288)->unk_34 + 4);
            }
            v = func_020b0930(((Unk2 *) data_02159290)->unk_06, *(s16 *) data_02159288, (s32) param_2);
            func_020fc36c((u32) (v / 100), (u32) data_0215bccc);
            return (u32) (void *) data_0215bccc;
        case 0x30011:
            func_020fc36c(((Unk3 *) data_0215bdfc)->unk_178, (u32) data_0215bcfc);
            return (u32) (void *) data_0215bcfc;
        case 0x3000b:
            func_020fc36c(((Unk4 *) data_0215bca8)->unk_2f8, (u32) data_0215bcfc);
            return (u32) (void *) data_0215bcfc;
        case 0x30009:
            func_020fc36c(((Unk4 *) data_0215bca8)->unk_2fc, (u32) data_0215bcfc);
            return (u32) (void *) data_0215bcfc;
        case 0x30013:
            return func_0210684c(param_2);
        default:
            return dflt;
    }
}
