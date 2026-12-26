#include "m2c.h"

typedef struct {
    u8 unk_00[0x1a4];
    s32 unk_1a4;
    u8 unk_1a8[0x4];
    s32 unk_1ac;
    u8 unk_1b0[0xbc];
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
s32 func_02028120(s32 arg0);
s32 func_0200ce3c(Obj *arg0) {
    s32 dx   = arg0->unk_26c - arg0->unk_2a0;
    s32 dz   = arg0->unk_274 - arg0->unk_2a8;
    s32 t1   = func_02028120((s32) arg0) >> 1;
    s32 var2 = arg0->unk_26c - arg0->unk_2e8 -
               (s32) (((s64) arg0->unk_1a4 * t1 + 0x800) >> 12);
    s32 t2      = func_02028120((s32) arg0) >> 1;
    s32 resultA = (s32) (((s64) dx * var2 + 0x800) >> 12);
    s32 result2 = (s32) (((s64) arg0->unk_1ac * t2 + 0x800) >> 12);
    s32 resultC = (s32) (((s64) dz * (arg0->unk_274 - arg0->unk_2f0 - result2) + 0x800) >> 12);
    return (resultA + resultC) <= 0;
}
