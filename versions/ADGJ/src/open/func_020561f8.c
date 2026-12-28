/* compiler: 1.2/base */
/* func_0204cf50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214a674[];
extern void func_02047c30(u8 *p, u32 a);
u32 func_020561f8(u8 *param_1) {
    u32 cnt;
    u32 *pc;
    if ((*(u16 *) (param_1 + 0x10a) > 10 && *(u16 *) (param_1 + 0x10a) < 30) && *(s16 *) (param_1 + 0x150) >= 20 &&
        *(s16 *) (param_1 + 0x150) <= 22 && (*(s16 *) (param_1 + 0xec) < 0x25e || *(s16 *) (param_1 + 0xec) > 0x25f)) {
        pc  = *(u32 **) data_0214a674;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        if ((u16) (((u32) (u16) cnt * 120u) >> 16) == 0) {
            func_02047c30(param_1, 0x25e);
            return 1;
        }
    }
    if (*(u16 *) (param_1 + 0x10a) > 100 && *(s16 *) (param_1 + 0x150) >= 20 && *(s16 *) (param_1 + 0x150) <= 22 &&
        *(s8 *) (param_1 + 0xba) >= 1 && *(s8 *) (param_1 + 0xba) <= 2 && *(s32 *) (param_1 + 0x48c) >= 3 &&
        *(s32 *) (param_1 + 0x48c) <= 4) {
        pc  = *(u32 **) data_0214a674;
        cnt = *pc * 0x10dcd + 1;
        *pc = cnt;
        if ((u16) (((u32) (u16) cnt * 6u) >> 16) == 0) {
            func_02047c30(param_1, 0x25f);
            return 1;
        }
    }
    *(s32 *) (param_1 + 0x48c) = (s32) * (s8 *) (param_1 + 0xba);
    return 0;
}
