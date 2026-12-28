#include "m2c.h"

#include "globals.h"
void func_020f3514(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020ef630(s32, void *);
void func_020f3964(s32, s32);
void func_020f3998(s32, s32);
void func_020f37a8(s32, s32);
void func_020f374c(s32, s32);
s32 func_020ce0a4(void);
void func_020de0bc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ddf50(s32, void *, u16, s32, s32);
void func_020de14c(s32, void *, s32, s32);
s32 func_020f2c50(s32 a, s32 b, s32 c);
s32 func_020f2d74(s32 a, s32 b, s32 c, s32 d);
void func_020edc94(void *p, s32 a, s32 b);
void func_020ee574(void *p, s32 a, s32 b);
void func_020edba4(void *p);
void func_020edda0(void *p);
void func_020e5e04(void);
void func_020e5e14(void);
void func_020e5e24(void);
void func_020e5e44(void);
void func_020e5e54(void);
void func_020f3278(s32 a, s32 b, s32 c, s32 d);
void func_020ec848(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_02149f90 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_020f3514(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_020f3514(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_020f3514(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
