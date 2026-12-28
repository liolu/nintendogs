/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210a084 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_02140c2c;
extern s32 data_02140c24;
extern s32 data_02140c28;
extern s32 data_02140c20;
extern s32 data_02140c1c;
extern s32 data_02140c14;
extern s32 data_02140c10;
extern s32 data_02140c0c;
extern s32 data_02140c08;
extern s32 data_02140c00;
extern s32 data_02140c04;
extern s32 data_02140bfc;
extern s32 data_02140bf8;
extern s32 data_02140bf0;
extern s32 data_02140bec;
extern s32 data_02140c30;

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

extern s32 func_02061d7c(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_02061d7c() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_020c2fec(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_02159e98)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_02140c2c;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02140c24, -data_02140c28)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02140c20;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02140c2c;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02140c28, data_02140c24)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02140c20;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02140c1c;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02140c14, data_02140c10)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02140c0c;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_02140c08;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02140c00, -data_02140c04)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02140bfc;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02140c08;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02140c04, data_02140c00)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02140bfc;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02140bf8;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02140bf0, data_02140bec)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02140c30;
                p->f40 = 500;
                break;
        }
    }
}
