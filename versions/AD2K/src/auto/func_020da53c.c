/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021009f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_02146c58;
extern s32 data_02146c50;
extern s32 data_02146c54;
extern s32 data_02146c4c;
extern s32 data_02146c48;
extern s32 data_02146c40;
extern s32 data_02146c3c;
extern s32 data_02146c38;
extern s32 data_02146c34;
extern s32 data_02146c2c;
extern s32 data_02146c30;
extern s32 data_02146c28;
extern s32 data_02146c24;
extern s32 data_02146c1c;
extern s32 data_02146c18;
extern s32 data_02146c5c;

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

extern s32 func_0205d234(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_0205d234() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_020da53c(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_0215ca38)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_02146c58;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02146c50, -data_02146c54)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02146c4c;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02146c58;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02146c54, data_02146c50)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02146c4c;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02146c48;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02146c40, data_02146c3c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02146c38;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_02146c34;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02146c2c, -data_02146c30)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02146c28;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02146c34;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02146c30, data_02146c2c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02146c28;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02146c24;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02146c1c, data_02146c18)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02146c5c;
                p->f40 = 500;
                break;
        }
    }
}
