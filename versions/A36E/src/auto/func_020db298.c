/* compiler: 1.2/base */
/* func_020fddec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02143840;
extern u8 *data_02154940;

extern void func_0206c218(u16 a, u8 *b, u32 c);
extern void func_020ee30c(u8 *p);
extern u32 func_020915a0(void);
extern void func_020ee92c(void);
extern void func_020ee8dc(void);
extern void func_020e3364(void);
extern void func_020ee6d0(void);
extern void func_020e7294(u8 *p);

typedef struct {
    u32 w[5];
} T5;

void func_020db298(u8 *param_1) {
    vu16 l0;
    vu16 l4;
    vu16 l8;
    u32 z;
    u8 *pp;
    u8 *base;
    u32 *puVar4;
    u32 uVar2;

    *(u32 *) (param_1 + 0xac)           = 0;
    *(u32 *) (param_1 + 0xb0)           = 0;
    *(u32 *) (param_1 + 0x84)           = 0xffffffff;
    *(u32 *) (param_1 + 0xb8)           = 0;
    *(u32 *) (param_1 + 0xac)           = data_02143840;
    *(u32 *) (param_1 + 0xb000 + 0xde4) = 0;
    *(u32 *) (param_1 + 0xb000 + 0xde8) = 0;
    l0                                  = 0;
    func_0206c218(l0, param_1 + 0xc4, 0xb44);
    l4 = 0;
    func_0206c218(l4, param_1 + 0x36ec, 0xa50);
    *(u32 *) (param_1 + 0x3670)       = 0;
    *(u32 *) (param_1 + 0x3674)       = 0;
    *(u32 *) (param_1 + 0x3678)       = 0;
    *(u32 *) (param_1 + 0x3680)       = 0;
    *(u32 *) (param_1 + 0x3684)       = 0;
    *(u32 *) (param_1 + 0x36a0)       = 0;
    *(u32 *) (param_1 + 0x36a8)       = 0;
    *(u32 *) (param_1 + 0x36a4)       = 0;
    *(u32 *) (param_1 + 0x3694)       = 0xffffffff;
    *(u32 *) (param_1 + 0x3698)       = 0;
    *(u32 *) (param_1 + 0x369c)       = 0xffffffff;
    *(u32 *) (param_1 + 0xb65c)       = 0;
    *(u32 *) (param_1 + 0xb660)       = 0;
    *(u16 *) (param_1 + 0xff00)       = 0;
    *(u16 *) (param_1 + 0xb664)       = 6;
    *(u32 *) (param_1 + 0xff86)       = 0;
    *(u32 *) (data_02154940 + 0x3664) = 0x2;
    *(u32 *) (data_02154940 + 0x4848) = 0x1e400;
    *(u32 *) (data_02154940 + 0x483c) = 0;
    *(u32 *) (data_02154940 + 0x4844) = 0;
    func_020ee30c(param_1 + 0x4218);
    z                            = 0;
    *(u32 *) (param_1 + 0x48b0)  = z;
    base                         = data_02154940;
    pp                           = base + 0x3e7;
    puVar4                       = (u32 *) pp;
    puVar4[10]                   = z;
    *(u32 *) (base + 0x3e7)      = z;
    puVar4[0]                    = z;
    puVar4[6]                    = z;
    puVar4[3]                    = z;
    puVar4[6]                    = z;
    *(T5 *) (puVar4 + 5)         = *(T5 *) puVar4;
    *(u16 *) (param_1 + 0x4078)  = 999;
    *(u32 *) (param_1 + 0x11150) = z;
    *(u16 *) (param_1 + 0x11154) = 10;
    *(u32 *) (param_1 + 0x4888)  = 220;
    *(u32 *) (param_1 + 0x488c)  = 140;
    *(u32 *) (param_1 + 0x4890)  = z;
    *(u32 *) (param_1 + 0x4894)  = z;
    *(u32 *) (param_1 + 0x4898)  = 0;
    uVar2                        = func_020915a0();
    *(u32 *) (param_1 + 0x11158) = uVar2;
    func_020ee92c();
    func_020ee8dc();
    *(s16 *) (param_1 + 0x48b4) = -0;
    *(s16 *) (param_1 + 0x48b6) = -0;
    *(u32 *) (param_1 + 0x48b8) = z;
    *(u32 *) (param_1 + 0x48bc) = z;
    *(u32 *) (param_1 + 0x48c0) = z;
    *(u32 *) (param_1 + 0x48c4) = z;
    *(u32 *) (param_1 + 0x4864) = z;
    *(u32 *) (param_1 + 0x4868) = z;
    *(u32 *) (param_1 + 0x486c) = z;
    l8                          = (u16) z;
    func_0206c218(l8, param_1 + 0x48c8, 1024);
    func_020e3364();
    *(u32 *) (data_02154940 + 0x3694) |= 0xffffffff;
    func_020ee6d0();
    func_020e7294(param_1 + 0x5254);
    *(u32 *) (data_02154940 + 0xff80) = 0;
}
