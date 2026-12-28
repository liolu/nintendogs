#include "m2c.h"

#include "globals.h"

extern s32 data_0215bd28[];
extern u8 data_021345d9[];
extern u8 data_021345d8[];
extern u16 data_0214d488;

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
extern u8 data_0215bd00[];
s32 func_0211907c(u8, s32, s32, s32);
s32 func_021126c0(void *);
s32 func_02112688(void *);
s32 _s32_div_f(s32, s32);
void func_02071340(s32 *, s32);
void func_0207128c(s32 *, s32);
void func_02071134(s32 *, u16, s32);
s32 func_02117fec(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_0215bd00;
    idx  = func_0211907c(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_0215bd28[idx];
        if (*p != 0) {
            i = ((Obj *) &data_0215ba8c)->unk_18 * 6;
            b = data_021345d9[i];
            v = func_021126c0(arg2);
            a = data_021345d8[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_02071340(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_0207128c(p, level);
            func_02071134(p, data_0214d488, func_02112688(arg2));
        }
    }
    return idx;
}
