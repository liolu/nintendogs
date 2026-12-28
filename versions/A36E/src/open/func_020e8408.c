#include "m2c.h"

#include "globals.h"
void func_020ef274(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020eb1dc(s32, void *);
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
s32 func_020a867c(void);
void func_020d9754(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020d95e8(s32, void *, u16, s32, s32);
void func_020d97e4(s32, void *, s32, s32);
s32 func_020ee9e0(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e982c(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e973c(void *p);
void func_020e9934(void *p);
void func_020e14cc(void);
void func_020e14dc(void);
void func_020e14ec(void);
void func_020e150c(void);
void func_020e151c(void);
void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
void func_020e8408(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214b5d0 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_020ef274(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_020ef274(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_020ef274(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
