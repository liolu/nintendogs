#include "m2c.h"

#include "globals.h"
void func_02112c20(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
s32 func_020ab3f0(void);
void func_020fc084(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020fbf18(s32, void *, u16, s32, s32);
void func_020fc114(s32, void *, s32, s32);
s32 func_02112320(s32 a, s32 b, s32 c);
s32 func_02112458(s32 a, s32 b, s32 c, s32 d);
void func_0210cf70(void *p, s32 a, s32 b);
void func_0210d860(void *p, s32 a, s32 b);
void func_0210ce80(void *p);
void func_0210d080(void *p);
void func_021044cc(void);
void func_021044dc(void);
void func_021044ec(void);
void func_0210450c(void);
void func_0210451c(void);
void func_02112978(s32 a, s32 b, s32 c, s32 d);
void func_0210bb08(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214f130 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_02112c20(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_02112c20(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_02112c20(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
