#include "m2c.h"

#include "globals.h"
void func_0210309c(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020ff0dc(s32, void *);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
s32 func_020dc900(void);
void func_020ecdcc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ecc60(s32, void *, u16, s32, s32);
void func_020ece5c(s32, void *, s32, s32);
s32 func_021027bc(s32 a, s32 b, s32 c);
s32 func_021028e4(s32 a, s32 b, s32 c, s32 d);
void func_020fd6e4(void *p, s32 a, s32 b);
void func_020fdfd4(void *p, s32 a, s32 b);
void func_020fd5f4(void *p);
void func_020fd7f4(void *p);
void func_020f4e40(void);
void func_020f4e50(void);
void func_020f4e60(void);
void func_020f4e80(void);
void func_020f4e90(void);
void func_02102df4(s32 a, s32 b, s32 c, s32 d);
void func_020fc27c(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214d750 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_0210309c(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_0210309c(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_0210309c(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
