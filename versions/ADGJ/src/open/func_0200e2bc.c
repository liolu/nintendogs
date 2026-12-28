#include "m2c.h"

#include "globals.h"

extern s32 data_0214a558[];
extern u8 data_02123609[];
extern u8 data_02123608[];
extern u16 data_021328d8;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u8 unk_1a[0x2];
    u16 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern u8 data_0214a530[];
s32 func_0200f238(u8, s32, s32, s32);
s32 func_02008ad4(void *);
s32 func_02008a9c(void *);
s32 _s32_div_f(s32, s32);
void func_020a1f94(s32 *, s32);
void func_020a1ee0(s32 *, s32);
void func_020a1d88(s32 *, u16, s32);
s32 func_0200e2bc(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_0214a530;
    idx  = func_0200f238(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_0214a558[idx];
        if (*p != 0) {
            i = ((Obj *) &data_0214a2c4)->unk_18 * 6;
            b = data_02123609[i];
            v = func_02008ad4(arg2);
            a = data_02123608[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_020a1f94(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_020a1ee0(p, level);
            func_020a1d88(p, data_021328d8, func_02008a9c(arg2));
        }
    }
    return idx;
}
