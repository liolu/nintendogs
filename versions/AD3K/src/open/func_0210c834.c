#include "m2c.h"

#include "globals.h"
void func_02115144(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_021111c0(s32, void *);
void func_021155b4(s32, s32);
void func_021155e8(s32, s32);
void func_021153f4(s32, s32);
void func_02115398(s32, s32);
s32 func_020ac5b4(void);
void func_020fd13c(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020fcfd0(s32, void *, u16, s32, s32);
void func_020fd1cc(s32, void *, s32, s32);
s32 func_0211486c(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc_usa(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e63dc_usa(void *p);
void func_020e65dc_usa(void *p);
void func_02105204(void);
void func_02105214(void);
void func_02105224(void);
void func_02105244(void);
void func_02105254(void);
void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
void func_0210c834(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0215af9c + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_02115144(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_02115144(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_02115144(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
