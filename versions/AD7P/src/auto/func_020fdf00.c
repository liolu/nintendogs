/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020e859c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bd78;
extern u32 data_021498a0[];
extern void func_0211292c(void);
extern void func_0206cf80(s32 a, u8 *b, s32 c);
extern void func_0210f5f4(void);
extern void func_02102050(void);
extern void func_0210f2f4(s32 a, u8 *b, u8 **c, s32 d);
extern void func_021125e4(s32 a, u8 *b);
extern void func_02103588(u8 *a);
extern void func_02113874(s32 a);
extern void func_0211274c(void);

void func_020fdf00(s32 param_1) {
    u8 *base;
    u32 *iVar2;

    iVar2                             = (u32 *) data_021498a0[param_1];
    *(u32 *) (data_0215bd78 + 0x4840) = 0;
    *(u32 *) (data_0215bd78 + 0x4848) = 0;
    base                              = data_0215bd78;
    func_0211292c();
    *(s16 *) (base + 0x48b8) = -1;
    *(s16 *) (base + 0x48ba) = -1;
    *(u32 *) (base + 0x48bc) = 0;
    *(u32 *) (base + 0x48c0) = 0;
    *(u32 *) (base + 0x48c4) = 0;
    *(u32 *) (base + 0x48c8) = 0;
    *(u32 *) (base + 0x4868) = 0;
    *(u32 *) (base + 0x486c) = 0;
    *(u32 *) (base + 0x4870) = 0;
    {
        volatile u16 z0 = 0;
        func_0206cf80(z0, data_0215bd78 + 0xc4, 0x1c18);
    }
    func_0210f5f4();
    func_02102050();
    *(u32 *) (data_0215bd78 + 0x4874) |= 0xffffffff;
    *(s32 *) (data_0215bd78 + 0xb4)   = -1;
    *(s32 *) (data_0215bd78 + 0xb8)   = param_1;
    *(u32 *) (data_0215bd78 + 0xc0)   = (u32) iVar2;
    *(u32 *) (data_0215bd78 + 0x485c) = 0;
    {
        u8 *p11                = data_0215bd78 + 0x11000;
        *(u32 *) (p11 + 0x160) = 1;
        func_0210f2f4(0x18, p11, &data_0215bd78, 1);
    }
    if (*(s32 *) (data_0215bd78 + 0xa8) != 1) {
        func_021125e4(0x18, data_0215bd78);
        func_02103588(data_0215bd78 + 0x502c);
    }
    func_02113874(2);
    func_0211274c();
    *(u32 *) (data_0215bd78 + 0x1e34) = 1;
    ((void (*)(u8 *))(iVar2[3]))(data_0215bd78 + 0xc4);
    *(u32 *) (data_0215bd78 + 0xac)   = 1;
    *(u32 *) (data_0215bd78 + 0x4880) = 1;
}
