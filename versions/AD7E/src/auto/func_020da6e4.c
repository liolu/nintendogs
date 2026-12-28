/* compiler: 1.2/base */
/* func_020fdc24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215b8b4;
extern u32 data_0214682c[];
extern void func_020ef0c4(void);
extern void func_0206cf80(s32 a, u8 *b, s32 c);
extern void func_020ebd8c(void);
extern void func_020de834(void);
extern void func_020eba8c(s32 a, u8 *b, u8 **c, s32 d);
extern void func_020eed7c(s32 a, u8 *b);
extern void func_020dfd6c(u8 *a);
extern void func_020f000c(s32 a);
extern void func_020eeee4(void);

void func_020da6e4(s32 param_1) {
    u8 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_0214682c[param_1];
    *(u32 *) (data_0215b8b4 + 0x483c) = 0;
    *(u32 *) (data_0215b8b4 + 0x4844) = 0;
    base                              = data_0215b8b4;
    func_020ef0c4();
    *(s16 *) (base + 0x48b4) = -1;
    *(s16 *) (base + 0x48b6) = -1;
    *(u32 *) (base + 0x48b8) = 0;
    *(u32 *) (base + 0x48bc) = 0;
    *(u32 *) (base + 0x48c0) = 0;
    *(u32 *) (base + 0x48c4) = 0;
    *(u32 *) (base + 0x4864) = 0;
    *(u32 *) (base + 0x4868) = 0;
    *(u32 *) (base + 0x486c) = 0;
    {
        volatile u16 z0 = 0;
        func_0206cf80(z0, data_0215b8b4 + 0xc4, 0x1c18);
    }
    func_020ebd8c();
    func_020de834();
    *(u32 *) (data_0215b8b4 + 0x4870) |= 0xffffffff;
    *(s32 *) (data_0215b8b4 + 0xb4)   = -1;
    *(s32 *) (data_0215b8b4 + 0xb8)   = param_1;
    *(u32 *) (data_0215b8b4 + 0xc0)   = (u32) iVar2;
    *(u32 *) (data_0215b8b4 + 0x4858) = 0;
    {
        u8 *p11                = data_0215b8b4 + 0x11000;
        *(u32 *) (p11 + 0x15c) = 1;
        func_020eba8c(0x18, p11, &data_0215b8b4, 1);
    }
    if (*(s32 *) (data_0215b8b4 + 0xa8) != 1) {
        func_020eed7c(0x18, data_0215b8b4);
        func_020dfd6c(data_0215b8b4 + 0x5028);
        *(u32 *) (data_0215b8b4 + 0x5030) = 0;
    }
    func_020f000c(2);
    func_020eeee4();
    *(u32 *) (data_0215b8b4 + 0x1e30) = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_0215b8b4 + 0xc4);
    *(u32 *) (data_0215b8b4 + 0xac)   = 1;
    *(u32 *) (data_0215b8b4 + 0x487c) = 1;
}
