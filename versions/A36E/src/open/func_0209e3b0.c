#include "m2c.h"

#include "globals.h"

extern s32 data_021537a0[];
extern u8 data_0212c655[];
extern u8 data_0212c654[];
extern u16 data_0213ebc0;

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
extern u8 data_02153778[];
s32 func_0209f3a0(u8, s32, s32, s32);
s32 func_02098b90(void *);
s32 func_02098b58(void *);
s32 _s32_div_f(s32, s32);
void func_02070678(s32 *, s32);
void func_02070580(s32 *, s32);
void func_02070428(s32 *, u16, s32);
s32 func_0209e3b0(u8 arg0, s32 arg1, void *arg2) {
    Unk1 *base;
    s32 idx;
    s32 *p;
    u8 b;
    s32 i;
    u8 a;
    u32 v;
    s32 level;
    u16 mask;

    base = (Unk1 *) data_02153778;
    idx  = func_0209f3a0(arg0, arg1, 0x7f, 0);
    if (idx != -1) {
        p = &data_021537a0[idx];
        if (*p != 0) {
            i = ((Obj *) &data_02153508)->unk_18 * 6;
            b = data_0212c655[i];
            v = func_02098b90(arg2);
            a = data_0212c654[i];
            if (v <= a) {
                level = 0x7f;
            } else if (v < b) {
                level = _s32_div_f((b - v) * 0x7f, b - a);
            } else {
                func_02070678(p, 0);
                mask = (u16) (1 << idx);
                base->unk_18 &= ~mask;
                base->unk_1c &= ~mask;
                return -1;
            }
            func_02070580(p, level);
            func_02070428(p, data_0213ebc0, func_02098b58(arg2));
        }
    }
    return idx;
}
