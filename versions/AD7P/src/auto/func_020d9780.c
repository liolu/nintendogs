/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_021451bc;
extern s32 data_021451b4;
extern s32 data_021451b8;
extern s32 data_021451b0;
extern s32 data_021451ac;
extern s32 data_021451a4;
extern s32 data_021451a0;
extern s32 data_0214519c;
extern s32 data_02145198;
extern s32 data_02145190;
extern s32 data_02145194;
extern s32 data_0214518c;
extern s32 data_02145188;
extern s32 data_02145180;
extern s32 data_0214517c;
extern s32 data_021451c0;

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

extern s32 func_020621d4(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_020621d4() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_020d9780(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_02159b10)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_021451bc;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_021451b4, -data_021451b8)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_021451b0;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_021451bc;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_021451b8, data_021451b4)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_021451b0;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_021451ac;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_021451a4, data_021451a0)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214519c;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_02145198;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02145190, -data_02145194)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214518c;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02145198;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02145194, data_02145190)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214518c;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02145188;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02145180, data_0214517c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_021451c0;
                p->f40 = 500;
                break;
        }
    }
}
