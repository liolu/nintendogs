#include "m2c.h"

typedef struct {
    u8 unk_00[0x240];
    u32 unk_240;
    u32 unk_244;
    u8 unk_248[0x4];
    u32 unk_24c;
    u8 unk_250[0x798];
    u8 *unk_9e8;
} Obj;
void func_020263c8(Obj *arg0) {
    s32 x;
    s32 level;

    x = M2C_FIELD(arg0->unk_9e8, s32 *, 0xC);
    if (x < 0xCCD) {
        level = 0;
    } else if (x <= 0x119A) {
        level = 1;
    } else {
        level = 2;
    }
    switch (level) {
        case 0:
            arg0->unk_240 = (u32) (((s64) x * 0x118 + 0x800) >> 12);
            break;
        case 1:
            arg0->unk_240 = (u32) (((s64) x * 0x100 + 0x800) >> 12);
            break;
        case 2:
            arg0->unk_240 = (u32) (((s64) x * 0xF0 + 0x800) >> 12);
            break;
    }
    arg0->unk_244 = 0x200;
    arg0->unk_24c = 0x99C;
}
