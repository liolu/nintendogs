/* compiler: 1.2/base */
/* func_020aa914 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021554c0[];
extern void func_0200668c(u32 idx, u32 fn);
extern u32 func_020d2508(u8 *p);
extern u32 func_020d33e8(u8 *p, u32 a);
extern u32 func_020d3ea0(u8 *p);
extern u32 func_020ddeec(u8 *p);
extern u32 func_020d422c(u8 *p);
extern u32 func_020d29f0(u8 *p, u32 a, u32 b);
extern u32 func_020d36f8(u8 *p, u32 a);
extern u32 func_020d4954(u8 *p, u32 a, u32 b);
extern u32 func_020d79c4(u8 *p, u32 a, u32 b);
extern u32 func_020d9ab4(u8 *p, u32 a);
extern u32 func_020d5b9c(u8 *p, u32 a);
extern u32 func_020d63bc(u8 *p, u32 a);
extern u32 func_020d6528(u8 *p);
extern u32 func_020d6b64(u8 *p);
extern u32 func_020d9a1c(u8 *p);
extern u32 func_020da6d4(u8 *p);
extern u32 func_020dc1e8(u8 *p);
extern u32 func_020ddb40(u8 *p);

u32 func_020cd5fc(u8 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    u32 puVar1;

    puVar1 = 0;
    switch (param_2) {
        case 0xc000:
            puVar1 = func_020d2508(param_1);
            break;
        case 0:
        case 10:
        case 15:
        case 18:
            puVar1 = func_020d33e8(param_1, param_4);
            break;
        case 12:
            puVar1 = func_020d9a1c(param_1);
            break;
        case 1:
            puVar1 = func_020d29f0(param_1, param_3, param_4);
            break;
        case 3:
            puVar1 = func_020d4954(param_1, param_3, param_4);
            break;
        case 4:
            puVar1 = func_020d79c4(param_1, param_3, param_4);
            break;
        case 2:
            puVar1 = func_020d36f8(param_1, param_4);
            break;
        case 0xc002:
            puVar1 = func_020d3ea0(param_1);
            break;
        case 6:
            puVar1 = func_020d9ab4(param_1, param_4);
            break;
        case 7:
            puVar1 = func_020d5b9c(param_1, param_4);
            break;
        case 0x8003:
            puVar1 = func_020d422c(param_1);
            break;
        case 8:
        case 16:
            puVar1 = func_020d63bc(param_1, param_4);
            break;
        case 9:
            puVar1 = func_020d6528(param_1);
            break;
        case 11:
            puVar1 = func_020d6b64(param_1);
            break;
        case 13:
            puVar1 = func_020da6d4(param_1);
            break;
        case 14:
            puVar1 = func_020dc1e8(param_1);
            break;
        case 17:
            puVar1 = func_020ddb40(param_1);
            break;
        case 0x8005:
            puVar1 = func_020ddeec(param_1);
            break;
    }
    func_0200668c(10, (u32) data_021554c0);
    *(u32 *) data_021554c0 = puVar1;
    return puVar1;
}
