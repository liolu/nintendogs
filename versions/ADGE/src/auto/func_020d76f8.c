/* compiler: 1.2/base */
/* func_020fdc24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;
extern u32 data_02145b6c[];
extern void func_020eb49c(void);
extern void func_0206cbc4(s32 a, u8 *b, s32 c);
extern void func_020e8140(void);
extern void func_020db5f0(void);
extern void func_020e7f9c(s32 a, u8 *b, u8 **c, s32 d);
extern void func_020eb128(s32 a, u8 *b);
extern void func_020dca88(u8 *a);
extern void func_020ec3fc(s32 a);
extern void func_020eb290(void);

void func_020d76f8(s32 param_1) {
    u8 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_02145b6c[param_1];
    *(u32 *) (data_02159e70 + 0x483c) = 0;
    *(u32 *) (data_02159e70 + 0x4844) = 0;
    base                              = data_02159e70;
    func_020eb49c();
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
        func_0206cbc4(z0, data_02159e70 + 0xc4, 0x1c18);
    }
    func_020e8140();
    func_020db5f0();
    *(u32 *) (data_02159e70 + 0x4870) |= 0xffffffff;
    *(s32 *) (data_02159e70 + 0xb4)   = -1;
    *(s32 *) (data_02159e70 + 0xb8)   = param_1;
    *(u32 *) (data_02159e70 + 0xc0)   = (u32) iVar2;
    *(u32 *) (data_02159e70 + 0x4858) = 0;
    {
        u8 *p11                = data_02159e70 + 0x11000;
        *(u32 *) (p11 + 0x15c) = 1;
        func_020e7f9c(0x18, p11, &data_02159e70, 1);
    }
    if (*(s32 *) (data_02159e70 + 0xa8) != 1) {
        func_020eb128(0x18, data_02159e70);
        func_020dca88(data_02159e70 + 0x5028);
    }
    func_020ec3fc(2);
    func_020eb290();
    *(u32 *) (data_02159e70 + 0x1e30) = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_02159e70 + 0xc4);
    *(u32 *) (data_02159e70 + 0xac)   = 1;
    *(u32 *) (data_02159e70 + 0x487c) = 1;
}
