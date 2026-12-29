/* compiler: 1.2/base */
/* func_020fddec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213f98c;
extern u8 *data_02153740;

extern void func_0206dfbc(u16 a, u8 *b, u32 c);
extern void func_020b7fd8(u8 *p);
extern u32 func_020c9794(void);
extern void func_020b860c(void);
extern void func_020b85bc(void);
extern void func_020ad2b4(void);
extern void func_020b83b0(void);
extern void func_020b11cc(u8 *p);

typedef struct {
    u32 w[5];
} T5;

void func_020a526c(u8 *param_1) {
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
    *(u32 *) (param_1 + 0xb4)           = 0xffffffff;
    *(u32 *) (param_1 + 0xb8)           = 0;
    *(u32 *) (param_1 + 0xc0)           = data_0213f98c;
    *(u32 *) (param_1 + 0xb000 + 0xde4) = 0;
    *(u32 *) (param_1 + 0xb000 + 0xde8) = 0;
    l0                                  = 0;
    func_0206dfbc(l0, param_1 + 0xa54, 0xa54);
    l4 = 0;
    func_0206dfbc(l4, param_1 + 0xa5c, 0xa50);
    *(u32 *) (param_1 + 0x34bc)       = 0;
    *(u32 *) (param_1 + 0x34c0)       = 0;
    *(u32 *) (param_1 + 0x34c4)       = 0;
    *(u32 *) (param_1 + 0x34cc)       = 0;
    *(u32 *) (param_1 + 0x34d0)       = 0;
    *(u32 *) (param_1 + 0x34ec)       = 0;
    *(u32 *) (param_1 + 0x34f4)       = 0;
    *(u32 *) (param_1 + 0x34f0)       = 0;
    *(u32 *) (param_1 + 0x34e0)       = 0xffffffff;
    *(u32 *) (param_1 + 0x34e4)       = 0;
    *(u32 *) (param_1 + 0x34e8)       = 0xffffffff;
    *(u32 *) (param_1 + 0xb4a8)       = 0;
    *(u32 *) (param_1 + 0xb4ac)       = 0;
    *(u16 *) (param_1 + 0xfdd0)       = 0;
    *(u16 *) (param_1 + 0xb4b0)       = 2;
    *(u32 *) (param_1 + 0xfdd2)       = 0;
    *(u32 *) (data_02153740 + 0x34b0) = 0x6400;
    *(u32 *) (data_02153740 + 0x34b8) = 0x1e400;
    *(u32 *) (data_02153740 + 0x34ac) = 0;
    *(u32 *) (data_02153740 + 0x34b4) = 0;
    func_020b7fd8(param_1 + 0x4064);
    z                            = 0;
    *(u32 *) (param_1 + 0x48b0)  = z;
    base                         = data_02153740;
    pp                           = base + 0x4064;
    puVar4                       = (u32 *) pp;
    puVar4[10]                   = z;
    *(u32 *) (base + 0x4064)     = z;
    puVar4[1]                    = z;
    puVar4[2]                    = z;
    puVar4[3]                    = z;
    puVar4[4]                    = z;
    *(T5 *) (puVar4 + 5)         = *(T5 *) puVar4;
    *(u16 *) (param_1 + 0x3ec4)  = 0x3538;
    *(u32 *) (param_1 + 0x11150) = z;
    *(u16 *) (param_1 + 0x11154) = 10;
    *(u32 *) (param_1 + 0x4888)  = 220;
    *(u32 *) (param_1 + 0x488c)  = 140;
    *(u32 *) (param_1 + 0x4890)  = z;
    *(u32 *) (param_1 + 0x4894)  = z;
    *(u32 *) (param_1 + 0x4898)  = 1;
    uVar2                        = func_020c9794();
    *(u32 *) (param_1 + 0x11158) = uVar2;
    func_020b860c();
    func_020b85bc();
    *(s16 *) (param_1 + 0x48b4) = -1;
    *(s16 *) (param_1 + 0x48b6) = -1;
    *(u32 *) (param_1 + 0x48b8) = z;
    *(u32 *) (param_1 + 0x48bc) = z;
    *(u32 *) (param_1 + 0x48c0) = z;
    *(u32 *) (param_1 + 0x48c4) = z;
    *(u32 *) (param_1 + 0x4864) = z;
    *(u32 *) (param_1 + 0x4868) = z;
    *(u32 *) (param_1 + 0x486c) = z;
    l8                          = (u16) z;
    func_0206dfbc(l8, param_1 + 0x48c8, 1024);
    func_020ad2b4();
    *(u32 *) (data_02153740 + 0x34e0) |= 0xffffffff;
    func_020b83b0();
    func_020b11cc(param_1 + 0x5254);
    *(u32 *) (data_02153740 + 0xfdcc) = 1;
}
