/* compiler: 1.2/base */
/* func_020a73cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554ac;
extern u32 func_020fc108(u8 *a, u32 b, u32 c, u32 d);
extern void func_020febc4(u32 a, u8 *b);
extern u32 func_020feefc(u8 *a, u32 b);
extern u32 func_020fc064(u8 *a, u32 b);
extern u32 func_020fbfc8(u8 *a, u32 b);
extern u32 func_020fbf14(u8 *a, u32 b);

void func_020ca318(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;
    u32 r;
    u8 *base;

    puVar1 = func_020fc108(param_1, *(u16 *) (data_021554ac + 6), param_3, param_4);
    if (puVar1 != 0) {
        func_020febc4(puVar1, param_1);
        base                   = data_021554ac;
        r                      = func_020feefc(param_1, puVar1);
        *(u32 *) (base + 0x18) = r;
        *(u16 *) (*(u8 **) (data_021554ac + 0x18) + 4) |= 2;
    } else {
        *(u32 *) (data_021554ac + 0x18) = 0;
    }
    puVar1 = func_020fc064(param_1, *(u16 *) (data_021554ac + 6));
    if (puVar1 != 0) {
        func_020febc4(puVar1, param_1);
        base                   = data_021554ac;
        r                      = func_020feefc(param_1, puVar1);
        *(u32 *) (base + 0x1c) = r;
        *(u16 *) (*(u8 **) (data_021554ac + 0x1c) + 4) |= 2;
    } else {
        *(u32 *) (data_021554ac + 0x1c) = 0;
    }
    base                   = data_021554ac;
    r                      = func_020fbfc8(param_1, *(u16 *) (base + 6));
    *(u32 *) (base + 0x20) = r;
    base                   = data_021554ac;
    r                      = func_020fbf14(param_1, *(u16 *) (base + 6));
    *(u32 *) (base + 0x24) = r;
}
