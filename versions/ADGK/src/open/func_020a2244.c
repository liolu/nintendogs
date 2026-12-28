#include "m2c.h"

#include "globals.h"

extern s32 data_0215c91c[];
extern u8 data_021320c9[];
extern u8 data_021320c8[];
extern u16 data_02144210;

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
extern u8 data_0215c8f4[];
s32 func_020a3234(u8, s32, s32, s32);
s32 func_0209c918(void *);
s32 func_0209c8e0(void *);
s32 _s32_div_f(s32, s32);
void func_0206c3a0(s32 *, s32);
void func_0206c2ec(s32 *, s32);
void func_0206c194(s32 *, u16, s32);
s32 func_020a2244(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_0215c8f4;
    idx  = func_020a3234(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_0215c91c[idx];
        if (*p != 0) {
            i = ((Obj *) &data_0215c680)->unk_18 * 6;
            b = data_021320c9[i];
            v = func_0209c918(arg2);
            a = data_021320c8[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_0206c3a0(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_0206c2ec(p, level);
            func_0206c194(p, data_02144210, func_0209c8e0(arg2));
        }
    }
    return idx;
}
