/* compiler: 1.2/base */
/* func_020fdc24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u32 data_02143840[];
extern void func_020ee8dc(void);
extern void func_0206c218(s32 a, u8 *b, s32 c);
extern void func_020eb440(void);
extern void func_020def84(void);
extern void func_020eb2b4(s32 a, u8 *b, u8 **c, s32 d);
extern void func_020ee57c(s32 a, u8 *b);
extern void func_020e033c(u8 *a);
extern void func_020ef794(s32 a);
extern void func_020ee6d0(void);

void func_020db0d4(s32 param_1) {
    u8 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_02143840[param_1];
    *(u32 *) (data_02154940 + 0x3660) = 0;
    *(u32 *) (data_02154940 + 0x3668) = 0;
    base                              = data_02154940;
    func_020ee8dc();
    *(s16 *) (base + 0x36d8) = -1;
    *(s16 *) (base + 0x36da) = -1;
    *(u32 *) (base + 0x36dc) = 0;
    *(u32 *) (base + 0x36e0) = 0;
    *(u32 *) (base + 0x36e4) = 0;
    *(u32 *) (base + 0x36e8) = 0;
    *(u32 *) (base + 0x3688) = 0;
    *(u32 *) (base + 0x368c) = 0;
    *(u32 *) (base + 0x3690) = 0;
    {
        volatile u16 z0 = 0;
        func_0206c218(z0, data_02154940 + 0xc4, 0xa3c);
    }
    func_020eb440();
    func_020def84();
    *(u32 *) (data_02154940 + 0x3694) |= 0xffffffff;
    *(s32 *) (data_02154940 + 0xb4)   = -1;
    *(s32 *) (data_02154940 + 0xb8)   = param_1;
    *(u32 *) (data_02154940 + 0xc0)   = (u32) iVar2;
    *(u32 *) (data_02154940 + 0x367c) = 0;
    {
        u8 *p11                = data_02154940 + 0xf000;
        *(u32 *) (p11 + 0xf80) = 1;
        func_020eb2b4(0x18, p11, &data_02154940, 1);
    }
    if (*(s32 *) (data_02154940 + 0xa8) != 1) {
        func_020ee57c(0x18, data_02154940);
        func_020e033c(data_02154940 + 0x3e4c);
        *(u32 *) (data_02154940 + 0x3e54) = 0;
    }
    func_020ef794(2);
    func_020ee6d0();
    *(u32 *) (data_02154940 + 0xc54) = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_02154940 + 0xc4);
    *(u32 *) (data_02154940 + 0xac)   = 1;
    *(u32 *) (data_02154940 + 0x36a0) = 1;
}
