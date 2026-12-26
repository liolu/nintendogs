/* compiler: 1.2/base */
/* func_020a73cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a048;
extern u32 func_020c74f0(u8 *a, u32 b, u32 c, u32 d);
extern void func_020ca070(u32 a, u8 *b);
extern u32 func_020ca3a8(u8 *a, u32 b);
extern u32 func_020c744c(u8 *a, u32 b);
extern u32 func_020c739c(u8 *a, u32 b);
extern u32 func_020c72e8(u8 *a, u32 b);

void func_02110a28(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;
    u32 r;
    u8 *base;

    puVar1 = func_020c74f0(param_1, *(u16 *) (data_0215a048 + 6), param_3, param_4);
    if (puVar1 != 0) {
        func_020ca070(puVar1, param_1);
        base                   = data_0215a048;
        r                      = func_020ca3a8(param_1, puVar1);
        *(u32 *) (base + 0x18) = r;
        *(u16 *) (*(u8 **) (data_0215a048 + 0x18) + 4) |= 2;
    } else {
        *(u32 *) (data_0215a048 + 0x18) = 0;
    }
    puVar1 = func_020c744c(param_1, *(u16 *) (data_0215a048 + 6));
    if (puVar1 != 0) {
        func_020ca070(puVar1, param_1);
        base                   = data_0215a048;
        r                      = func_020ca3a8(param_1, puVar1);
        *(u32 *) (base + 0x1c) = r;
        *(u16 *) (*(u8 **) (data_0215a048 + 0x1c) + 4) |= 2;
    } else {
        *(u32 *) (data_0215a048 + 0x1c) = 0;
    }
    base                            = data_0215a048;
    r                               = func_020c739c(param_1, *(u16 *) (base + 6));
    *(u32 *) (base + 0x20)          = r;
    base                            = data_0215a048;
    r                               = func_020c72e8(param_1, *(u16 *) (base + 6));
    *(u32 *) (base + 0x24)          = r;
    *(u32 *) (data_0215a048 + 0x28) = 0;
}
