/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_02144928;
extern s32 data_02144920;
extern s32 data_02144924;
extern s32 data_0214491c;
extern s32 data_02144918;
extern s32 data_02144910;
extern s32 data_0214490c;
extern s32 data_02144908;
extern s32 data_02144904;
extern s32 data_021448fc;
extern s32 data_02144900;
extern s32 data_021448f8;
extern s32 data_021448f4;
extern s32 data_021448ec;
extern s32 data_021448e8;
extern s32 data_0214492c;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    u8 state;
    u8 pad2d[0x34 - 0x2d];
    s32 f34;
    s16 angle;
    u8 pad3a[2];
    s32 f3c;
    s16 f40;
} Obj;

extern s32 func_02062164(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_02062164() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_020d94f0(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_0215928c)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_02144928;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02144920, -data_02144924)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214491c;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02144928;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02144924, data_02144920)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214491c;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02144918;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02144910, data_0214490c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02144908;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_02144904;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_021448fc, -data_02144900)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_021448f8;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02144904;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02144900, data_021448fc)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_021448f8;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_021448f4;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_021448ec, data_021448e8)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214492c;
                p->f40 = 500;
                break;
        }
    }
}
