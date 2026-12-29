/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d9484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_0213bf08;
extern s32 data_0213bf00;
extern s32 data_0213bf04;
extern s32 data_0213befc;
extern s32 data_0213bef8;
extern s32 data_0213bef0;
extern s32 data_0213beec;
extern s32 data_0213bee8;
extern s32 data_0213bee4;
extern s32 data_0213bedc;
extern s32 data_0213bee0;
extern s32 data_0213bed8;
extern s32 data_0213bed4;
extern s32 data_0213becc;
extern s32 data_0213bec8;
extern s32 data_0213bf0c;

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

extern s32 func_020915fc(void);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_020915fc() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}

void func_02088368(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_021554ac)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_0213bf08;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_0213bf00, -data_0213bf04)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0213befc;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0213bf08;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0213bf04, data_0213bf00)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0213befc;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_0213bef8;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0213bef0, data_0213beec)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0213bee8;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_0213bee4;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_0213bedc, -data_0213bee0)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0213bed8;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0213bee4;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0213bee0, data_0213bedc)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0213bed8;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_0213bed4;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0213becc, data_0213bec8)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_0213bf0c;
                p->f40 = 500;
                break;
        }
    }
}
