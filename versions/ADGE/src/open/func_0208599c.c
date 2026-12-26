#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
} Obj;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 unk6;
} S;

extern u32 data_021541a4;
extern s64 _s32_div_f(s32, s32);

void func_0208599c(S *arg0, Obj *arg1, s32 *arg2) {
    u32 rnd;
    s32 h;

    if ((s32) (_s32_div_f(arg1->unk_2e, ((Unk1 *) arg0)->unk_06) >> 32) != 0) {
        return;
    }

    rnd           = (data_021541a4 * 0x5EEDF715) + 0x1B0CB173;
    data_021541a4 = rnd;
    h             = arg0->x;
    arg2[0] += ((s32) (h * (rnd >> 23)) - (h << 8)) >> 8;

    rnd           = (data_021541a4 * 0x5EEDF715) + 0x1B0CB173;
    data_021541a4 = rnd;
    h             = arg0->y;
    arg2[1] += ((s32) (h * (rnd >> 23)) - (h << 8)) >> 8;

    rnd           = (data_021541a4 * 0x5EEDF715) + 0x1B0CB173;
    data_021541a4 = rnd;
    h             = arg0->z;
    arg2[2] += ((s32) (h * (rnd >> 23)) - (h << 8)) >> 8;
}
