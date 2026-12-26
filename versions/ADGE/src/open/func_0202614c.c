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
extern void *data_0215a04c;
void func_0202614c(Obj *arg0) {
    s32 v;
    s32 k;

    switch (*(u16 *) data_0215a04c) {
        case 1:
        case 3:
            v = *(s32 *) (arg0->unk_9e8 + 0xC);
            if (v < 0xCCD) {
                k = 0;
            } else if (v <= 0x119A) {
                k = 1;
            } else {
                k = 2;
            }
            switch (k) {
                case 0:
                    arg0->unk_240 = (u32) (((s64) v * 0x2D0 + 0x800) >> 12);
                    break;
                case 1:
                    arg0->unk_240 = (u32) (((s64) v * 0x200 + 0x800) >> 12);
                    break;
                case 2:
                    arg0->unk_240 = (u32) (((s64) v * 0x180 + 0x800) >> 12);
                    break;
            }
            break;
        default:
            v = *(s32 *) (arg0->unk_9e8 + 0xC);
            if (v < 0xCCD) {
                k = 0;
            } else if (v <= 0x119A) {
                k = 1;
            } else {
                k = 2;
            }
            switch (k) {
                case 0:
                    arg0->unk_240 = (u32) (((s64) v * 0x1F0 + 0x800) >> 12);
                    break;
                case 1:
                    arg0->unk_240 = (u32) (((s64) v * 0x160 + 0x800) >> 12);
                    break;
                case 2:
                    arg0->unk_240 = (u32) (((s64) v * 0x100 + 0x800) >> 12);
                    break;
            }
            break;
    }
    arg0->unk_244 = 0x200;
    arg0->unk_24c = 0x99C;
}
