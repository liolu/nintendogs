/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_0214a564;
extern s32 data_0214a55c;
extern s32 data_0214a560;
extern s32 data_0214a558;
extern s32 data_0214a554;
extern s32 data_0214a54c;
extern s32 data_0214a548;
extern s32 data_0214a544;
extern s32 data_0214a540;
extern s32 data_0214a538;
extern s32 data_0214a53c;
extern s32 data_0214a534;
extern s32 data_0214a530;
extern s32 data_0214a528;
extern s32 data_0214a524;
extern s32 data_0214a568;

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

extern s32 func_020619e4(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_020619e4() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_02122910(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_02153704)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_0214a564;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_0214a55c, -data_0214a560)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a558;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0214a564;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a560, data_0214a55c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a558;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_0214a554;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a54c, data_0214a548)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a544;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_0214a540;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_0214a538, -data_0214a53c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a534;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0214a540;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a53c, data_0214a538)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a534;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_0214a530;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214a528, data_0214a524)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0214a568;
                p->f40 = 500;
                break;
        }
    }
}
