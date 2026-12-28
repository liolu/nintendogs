#include "m2c.h"

typedef struct {
    u8 unk_00[0x26c];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x3c];
    s32 unk_2e8;
    u8 unk_2ec[0x4];
    s32 unk_2f0;
} Obj;
s32 func_0201dee4(s32, s32);
void func_020245d4(s32);
void func_02007da4(s32);
void func_020399d8(s32, s32);
s32 func_02007ff0(Obj *arg0) {
    s32 dx1 = arg0->unk_26c - arg0->unk_2a0;
    s32 dy1 = arg0->unk_274 - arg0->unk_2a8;
    s32 dx2 = arg0->unk_26c - arg0->unk_2e8;
    s32 dy2 = arg0->unk_274 - arg0->unk_2f0;
    s32 x   = (s32) (((s64) dx1 * dx2 + 0x800) >> 12);
    s32 y   = (s32) (((s64) dy1 * dy2 + 0x800) >> 12);

    return (x + y) <= 0;
}
