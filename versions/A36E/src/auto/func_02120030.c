/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_0214a9ec;
extern s32 data_0214a9e4;
extern s32 data_0214a9e8;
extern s32 data_0214a9e0;
extern s32 data_0214a9dc;
extern s32 data_0214a9d4;
extern s32 data_0214a9d0;
extern s32 data_0214a9cc;
extern s32 data_0214a9c8;
extern s32 data_0214a9c0;
extern s32 data_0214a9c4;
extern s32 data_0214a9bc;
extern s32 data_0214a9b8;
extern s32 data_0214a9b0;
extern s32 data_0214a9ac;
extern s32 data_0214a9f0;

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

extern s32 func_02061c68(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_02061c68() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_02120030(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_021538bc)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_0214a9ec;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_0214a9e4, -data_0214a9e8)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a9e0;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0214a9ec;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a9e8, data_0214a9e4)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a9e0;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_0214a9dc;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a9d4, data_0214a9d0)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a9cc;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_0214a9c8;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_0214a9c0, -data_0214a9c4)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a9bc;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0214a9c8;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a9c4, data_0214a9c0)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a9bc;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_0214a9b8;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a9b0, data_0214a9ac)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a9f0;
                p->f40 = 500;
                break;
        }
    }
}
