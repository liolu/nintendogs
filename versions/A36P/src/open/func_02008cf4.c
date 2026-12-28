#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x28];
    s32 unk_54;
} Obj;
s32 *func_01ffdb08(s32 arg0);
s32 func_02028130(s32 arg0);
void func_02008cf4(Obj *arg0) {
    s32 *base;
    s32 *p;

    base = func_01ffdb08(0);
    if (base == 0) {
        return;
    }
    p = (s32 *) ((u8 *) base + 0x324) + 3;
    if ((s32) arg0 == 0) {
        return;
    }
    arg0->unk_20 = p[0] + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 4);
    arg0->unk_24 = p[1] + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 8);
    arg0->unk_28 = p[2] + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 0xC);
    arg0->unk_54 = (s16) func_02028130((s32) base);
}
