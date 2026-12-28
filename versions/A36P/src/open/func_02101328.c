#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u16 unk_24;
} Obj;
void func_0206c7bc(u16, void *, u32);
void func_02101328(s32 arg0, s32 arg1, u32 arg2) {
    s32 *p   = (s32 *) ((s32) data_0215be4c + 4 + arg1 * 0x1B8);
    Obj *q   = (Obj *) ((s8 *) p + 0x18);
    s32 size = p[5];
    u32 nib  = arg2 & 0xF;
    u16 val  = 0;
    s32 i;
    u16 *dst;
    volatile u16 v;

    if (p[1] == 0 || p[2] != 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        val = val | (nib << (i * 4));
    }
    dst = (u16 *) ((s32) data_0215be4c + 0x2948);
    if (dst != 0) {
        dst += (q->unk_24 << 5) / 2;
    }
    v = val;
    func_0206c7bc(v, dst, size);
    q->unk_20 = 1;
}
