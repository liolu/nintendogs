/* compiler: 1.2/base */
/* func_ov003_0219a510 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u16 data_ov002_0219519c[];
extern u8 func_0206cdd4(s32 a, u8 *b);
extern s32 func_02031808(s32 a, s32 b);

u32 func_ov002_02194f28(s32 param_1, u8 *param_2, s32 param_3) {
    s16 sVar1;
    u32 fl;
    s32 i4;
    s32 prod;

    if (*(s16 *) (param_2 + 0x90) != 3) {
        return 0;
    }
    sVar1 = *(s16 *) (param_2 + 0x96);
    if (sVar1 == 6) {
        return 0;
    }
    if (sVar1 == 0x11) {
        return 1;
    }
    if (sVar1 == 0xe) {
        return 0;
    }
    if (func_0206cdd4(param_1, param_2) == 0) {
        return 0;
    }
    i4 = func_02031808(param_1, 0);
    if (*(u16 *) data_021554b0 == 10) {
        fl = 1;
    } else {
        fl = (*(u16 *) data_021554b0 == 1);
    }
    if (fl == 0) {
        return (u32) (param_3 >= (s32) data_ov002_0219519c[*(s8 *) (param_1 + 0xa6)]);
    }
    if (i4 >= 2000) {
        goto ret1;
    }
    prod = (1000 - i4) * data_ov002_0219519c[*(s8 *) (param_1 + 0xa6)];
    return (u32) (param_3 >= prod / 1000);
ret1:
    return 1;
}
