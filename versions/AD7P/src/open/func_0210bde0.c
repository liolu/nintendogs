#include "m2c.h"

#include "globals.h"
void func_021132fc(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0210f21c(s32, void *);
void func_0211376c(s32, s32);
void func_021137a0(s32, s32);
void func_021135ac(s32, s32);
void func_02113550(s32, s32);
s32 func_020ab7e0(void);
void func_020fc380(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020fc214(s32, void *, u16, s32, s32);
void func_020fc410(s32, void *, s32, s32);
s32 func_02112a24(s32 a, s32 b, s32 c);
s32 func_02112b5c(s32 a, s32 b, s32 c, s32 d);
void func_0210d788(void *p, s32 a, s32 b);
void func_0210e028(void *p, s32 a, s32 b);
void func_0210d604(void *p);
void func_0210d8a4(void *p);
void func_02104798(void);
void func_021047a8(void);
void func_021047b8(void);
void func_021047d8(void);
void func_021047e8(void);
void func_02113084(s32 a, s32 b, s32 c, s32 d);
void func_0210bde0(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214f954 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_021132fc(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_021132fc(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_021132fc(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
