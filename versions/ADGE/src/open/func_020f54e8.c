#include "m2c.h"

typedef struct {
    u8 unk_00[0xa6];
    u16 unk_a6;
    u32 unk_a8;
    u8 unk_ac[0x4];
    u32 unk_b0;
    u32 unk_b4;
    u32 unk_b8;
    u8 unk_bc[0x158];
    u32 *unk_214;
} Obj;

typedef struct {
    u32 unk[3];
} S12;

typedef struct {
    u32 unk[12];
} S48;

void func_020f54e8(Obj *arg0) {
    u32 *p = arg0->unk_214;

    arg0->unk_b0 = 0;
    arg0->unk_b4 = 0;
    arg0->unk_b8 = 0;
    arg0->unk_a6 = 0;
    p[1]                   = 0;
    p[3]                   = 0;
    p[5]                   = 0;
    p[4]                   = 0;
    p[14]                  = 0;
    if (p[13] != 0) {
        p[15] = 0xA000;
    } else {
        p[15] = 0x28000;
    }
    *(S12 *) (p + 10)      = *(S12 *) ((s32) arg0 + 0xBC);
    *(S48 *) (p + 16)      = *(S48 *) ((s32) arg0 + 0xC8);
    arg0->unk_a8 = 0;
}
