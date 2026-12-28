#include "m2c.h"

#include "globals.h"
void func_02112af0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0210e9b4(s32, void *);
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
s32 func_020ab560(void);
void func_020fc0e0(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020fbf74(s32, void *, u16, s32, s32);
void func_020fc170(s32, void *, s32, s32);
s32 func_021121f0(s32 a, s32 b, s32 c);
s32 func_02112328(s32 a, s32 b, s32 c, s32 d);
void func_0210cfbc(void *p, s32 a, s32 b);
void func_0210d8ac(void *p, s32 a, s32 b);
void func_0210cecc(void *p);
void func_0210d0cc(void *p);
void func_02104514(void);
void func_02104524(void);
void func_02104534(void);
void func_02104554(void);
void func_02104564(void);
void func_02112848(s32 a, s32 b, s32 c, s32 d);
void func_0210bb54(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214f050 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_02112af0(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_02112af0(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_02112af0(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
