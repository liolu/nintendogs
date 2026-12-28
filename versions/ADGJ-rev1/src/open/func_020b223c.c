#include "m2c.h"

#include "globals.h"
void func_020b8f84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020b5024(s32, void *);
void func_020b93d4(s32, s32);
void func_020b9408(s32, s32);
void func_020b9218(s32, s32);
void func_020b91bc(s32, s32);
s32 func_020932a0(void);
void func_020a36f8(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020a358c(s32, void *, u16, s32, s32);
void func_020a3788(s32, void *, s32, s32);
s32 func_020b86c0(s32 a, s32 b, s32 c);
s32 func_020b87e4(s32 a, s32 b, s32 c, s32 d);
void func_020b3688(void *p, s32 a, s32 b);
void func_020b3f68(void *p, s32 a, s32 b);
void func_020b3598(void *p);
void func_020b3794(void *p);
void func_020ab41c(void);
void func_020ab42c(void);
void func_020ab43c(void);
void func_020ab45c(void);
void func_020ab46c(void);
void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
void func_020b223c(s32 a, s32 b, s32 c, s32 d) {
    u16 v2;
    u16 v1;
    u16 v0;
    u32 *p;
    u32 rem;

    p   = (u32 *) ((u8 *) data_0214b150 + 0x2C);
    rem = p[0] % 12;
    v2  = (p[2] << 16) / 60;
    v1  = (p[1] << 16) / 60;
    v0  = v1 / 12 + (rem << 16) / 12;
    if (b != 0xFFFF) {
        func_020b8f84(a, b, -0x20, -0x20, 0x1000, 0x1000, v0, 0x1F, 1);
    }
    if (c != 0xFFFF) {
        func_020b8f84(a, c, -0x20, -0x20, 0x1000, 0x1000, v1, 0x1E, 1);
    }
    if (d != 0xFFFF) {
        func_020b8f84(a, d, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1D, 1);
    }
}
