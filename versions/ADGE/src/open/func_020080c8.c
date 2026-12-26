#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Obj;
typedef struct {
    int x;
    int y;
    int z;
} T3;

s32 *func_01ffdb08(s32 arg0);
s32 func_02028120(s32 arg0);
void func_020080c8(Obj *arg0) {
    s32 *base;
    T3 a;

    base = func_01ffdb08(0);
    if (base == 0) {
        return;
    }
    if ((s32) arg0 == 0) {
        return;
    }
    a                            = *(T3 *) ((u8 *) base + 0x2E8);
    a.y                          = 0;
    arg0->unk_20 = a.x + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 4);
    arg0->unk_24 = a.y + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 8);
    arg0->unk_28 = a.z + M2C_FIELD(M2C_FIELD(arg0->unk_18, void **, 0), s32 *, 0xC);
}
