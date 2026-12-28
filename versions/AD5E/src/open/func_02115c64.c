#include "m2c.h"

#include "globals.h"
void func_0211ca84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02118ac4(s32, void *);
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
s32 func_020dc900(void);
void func_021067b4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02106648(s32, void *, u16, s32, s32);
void func_02106844(s32, void *, s32, s32);
s32 func_0211c1a4(s32 a, s32 b, s32 c);
s32 func_0211c2cc(s32 a, s32 b, s32 c, s32 d);
void func_021170cc(void *p, s32 a, s32 b);
void func_021179bc(void *p, s32 a, s32 b);
void func_02116fdc(void *p);
void func_021171dc(void *p);
void func_0210e828(void);
void func_0210e838(void);
void func_0210e848(void);
void func_0210e868(void);
void func_0210e878(void);
void func_0211c7dc(s32 a, s32 b, s32 c, s32 d);
void func_02115c64(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214d770 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_0211ca84(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_0211ca84(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_0211ca84(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
