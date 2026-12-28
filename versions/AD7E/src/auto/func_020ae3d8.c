/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dc678 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_02141330;
extern s32 data_02141328;
extern s32 data_0214132c;
extern s32 data_02141324;
extern s32 data_02141320;
extern s32 data_02141318;
extern s32 data_02141314;
extern s32 data_02141310;
extern s32 data_0214130c;
extern s32 data_02141304;
extern s32 data_02141308;
extern s32 data_02141300;
extern s32 data_021412fc;
extern s32 data_021412f4;
extern s32 data_021412f0;
extern s32 data_02141334;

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

void func_020ae3d8(Obj *p, u8 state) {
    p->state = state;
    if (((Unk1 *) data_0215b878)->unk_06 != 18) {
        switch (p->state) {
            case 1:
                p->f34 = data_02141330;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02141328, -data_0214132c)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02141324;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_02141330;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_0214132c, data_02141328)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02141324;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_02141320;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02141318, data_02141314)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02141310;
                p->f40 = 500;
                break;
        }
    } else {
        switch (p->state) {
            case 1:
                p->f34 = data_0214130c;
                p->angle =
                    ((s16) ((((s64) (RandLerp(-data_02141304, -data_02141308)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02141300;
                p->f40 = 1000;
                break;
            case 0:
                p->f34 = data_0214130c;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_02141308, data_02141304)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02141300;
                p->f40 = 1000;
                break;
            case 2:
                p->f34 = data_021412fc;
                p->angle =
                    ((s16) ((((s64) (RandLerp(data_021412f4, data_021412f0)) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44));
                p->f3c = data_02141334;
                p->f40 = 500;
                break;
        }
    }
}
