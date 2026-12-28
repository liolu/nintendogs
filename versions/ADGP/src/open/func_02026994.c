#include "m2c.h"

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
    s32 unk_244;
    u8 unk_248[0x4];
    s32 unk_24c;
    u8 unk_250[0x798];
    u8 *unk_9e8;
} Obj;

void func_02026994(Obj *arg0) {
    s32 v;
    s32 sel;

    v = *(s32 *) (arg0->unk_9e8 + 0xC);
    if (v < 0xCCD) {
        sel = 0;
    } else if (v <= 0x119A) {
        sel = 1;
    } else {
        sel = 2;
    }
    switch (sel) {
        case 2:
            arg0->unk_240 = (s32) (((s64) v * 0xCD + 0x800) >> 12);
            arg0->unk_244 = 0x280;
            break;
        case 1:
            arg0->unk_240 = (s32) (((s64) v * 0x118 + 0x800) >> 12);
            arg0->unk_244 = 0x300;
            break;
        case 0:
            arg0->unk_240 = (s32) (((s64) v * 0x1B3 + 0x800) >> 12);
            arg0->unk_244 = 0x380;
            break;
    }
    arg0->unk_24c = 0xCD0;
}
