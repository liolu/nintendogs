#include "m2c.h"

#include "globals.h"

extern s32 data_021544e4[];
extern u8 data_02129445[];
extern u8 data_02129444[];
extern u16 data_0213ced0;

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
extern u8 data_021544bc[];
s32 func_02090578(u8, s32, s32, s32);
s32 func_02089c5c(void *);
s32 func_02089c24(void *);
s32 _s32_div_f(s32, s32);
void func_02070f88(s32 *, s32);
void func_02070ed4(s32 *, s32);
void func_02070d7c(s32 *, u16, s32);
s32 func_0208f588(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_021544bc;
    idx  = func_02090578(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_021544e4[idx];
        if (*p != 0) {
            i = ((Obj *) &data_0215424c)->unk_18 * 6;
            b = data_02129445[i];
            v = func_02089c5c(arg2);
            a = data_02129444[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_02070f88(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_02070ed4(p, level);
            func_02070d7c(p, data_0213ced0, func_02089c24(arg2));
        }
    }
    return idx;
}
