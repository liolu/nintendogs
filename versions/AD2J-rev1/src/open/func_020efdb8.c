#include "m2c.h"

#include "globals.h"

extern s32 data_02154f4c[];
extern u8 data_02130735[];
extern u8 data_02130734[];
extern u16 data_02147108;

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
extern u8 data_02154f24[];
s32 func_020f0d40(u8, s32, s32, s32);
s32 func_020ea564(void *);
s32 func_020ea52c(void *);
s32 _s32_div_f(s32, s32);
void func_02072320(s32 *, s32);
void func_0207226c(s32 *, s32);
void func_02072114(s32 *, u16, s32);
s32 func_020efdb8(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_02154f24;
    idx  = func_020f0d40(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_02154f4c[idx];
        if (*p != 0) {
            i = ((Obj *) &data_02154cb8)->unk_18 * 6;
            b = data_02130735[i];
            v = func_020ea564(arg2);
            a = data_02130734[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_02072320(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_0207226c(p, level);
            func_02072114(p, data_02147108, func_020ea52c(arg2));
        }
    }
    return idx;
}
