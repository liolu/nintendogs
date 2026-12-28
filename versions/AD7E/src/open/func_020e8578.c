#include "m2c.h"

#include "globals.h"
void func_020efa94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
s32 func_020c85ec(void);
void func_020d8ba4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020d8a38(s32, void *, u16, s32, s32);
void func_020d8c34(s32, void *, s32, s32);
s32 func_020ef1bc(s32 a, s32 b, s32 c);
s32 func_020ef2f4(s32 a, s32 b, s32 c, s32 d);
void func_020e9f20(void *p, s32 a, s32 b);
void func_020ea7c0(void *p, s32 a, s32 b);
void func_020e9d9c(void *p);
void func_020ea03c(void *p);
void func_020e0f30(void);
void func_020e0f40(void);
void func_020e0f50(void);
void func_020e0f70(void);
void func_020e0f80(void);
void func_020ef81c(s32 a, s32 b, s32 c, s32 d);
void func_020e8578(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214f854 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_020efa94(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_020efa94(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_020efa94(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
