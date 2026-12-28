#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    s32 unk_44;
    u8 unk_48[0x4];
    s32 unk_4c;
    u8 unk_50[0x4];
    s32 unk_54;
} Obj;
s32 *func_01ffdb08(s32);
s32 func_02028130(s32);
s32 *func_01ffdb08(s32 arg0);
s32 func_02028130(s32 arg0);
void func_020087f8(Obj *arg0) {
    s32 *base;
    s32 *p;

    base = func_01ffdb08(1);
    if (base == 0) {
        return;
    }
    p = (s32 *) ((u8 *) base + 0x378);
    if ((s32) arg0 != 0) {
        arg0->unk_20 = p[0] + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 4);
        arg0->unk_24 = p[1] + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 8);
        arg0->unk_28 = p[2] + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 0xC);
        arg0->unk_54 = (s16) func_02028130((s32) base);
    }
    if ((s32) arg0 != 0) {
        arg0->unk_44 = (s32) (((s64) func_02028130((s32) base) * 0x1000 + 0x800) >> 12);
    }
    if ((s32) arg0 != 0) {
        arg0->unk_4c = (s16) (s32) (((s64) func_02028130((s32) base) * 0x7B + 0x800) >> 12);
    }
}
