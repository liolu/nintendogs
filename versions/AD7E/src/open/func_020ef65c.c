#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

typedef struct {
    u32 a : 10;
    u32 b : 2;
    u32 c : 20;
    u32 d;
    u32 e;
} S12;

s32 func_02086488(s32, s32);
void *func_02086460(s32, s32);
void func_020ef65c(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 n;
    S12 *p;
    s32 b;
    Obj *base;

    base = (Obj *) ((u8 *) data_0215b8b4 + 0x1df0 + arg0 * 0x294);
    b    = M2C_FIELD((u8 *) base->unk_08 + arg1 * 8, s32 *, 0xc);
    n    = func_02086488(base->unk_0c, b);
    p    = (S12 *) func_02086460(base->unk_0c, b);
    for (i = 0; i < n; i++, p++) {
        p->b = arg2;
    }
}
