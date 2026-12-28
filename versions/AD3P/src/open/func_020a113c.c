#include "m2c.h"

#include "globals.h"

extern s32 data_02159170[];
extern u8 data_0212fd51[];
extern u8 data_0212fd50[];
extern u16 data_02141ee0;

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
extern u8 data_02159148[];
s32 func_020a21cc(u8, s32, s32, s32);
s32 func_0209b810(void *);
s32 func_0209b7d8(void *);
s32 _s32_div_f(s32, s32);
void func_0207136c(s32 *, s32);
void func_020712b8(s32 *, s32);
void func_02071160(s32 *, u16, s32);
s32 func_020a113c(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_02159148;
    idx  = func_020a21cc(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_02159170[idx];
        if (*p != 0) {
            i = ((Obj *) &data_02158ed8)->unk_18 * 6;
            b = data_0212fd51[i];
            v = func_0209b810(arg2);
            a = data_0212fd50[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_0207136c(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_020712b8(p, level);
            func_02071160(p, data_02141ee0, func_0209b7d8(arg2));
        }
    }
    return idx;
}
