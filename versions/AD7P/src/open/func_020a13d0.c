#include "m2c.h"

#include "globals.h"

extern s32 data_021599f4[];
extern u8 data_021305f9[];
extern u8 data_021305f8[];
extern u16 data_02142774;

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
extern u8 data_021599cc[];
s32 func_020a2460(u8, s32, s32, s32);
s32 func_0209baa4(void *);
s32 func_0209ba6c(void *);
s32 _s32_div_f(s32, s32);
void func_02071340(s32 *, s32);
void func_0207128c(s32 *, s32);
void func_02071134(s32 *, u16, s32);
s32 func_020a13d0(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_021599cc;
    idx  = func_020a2460(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_021599f4[idx];
        if (*p != 0) {
            i = ((Obj *) &data_02159758)->unk_18 * 6;
            b = data_021305f9[i];
            v = func_0209baa4(arg2);
            a = data_021305f8[i];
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
            func_02071134(p, data_02142774, func_0209ba6c(arg2));
        }
    }
    return idx;
}
