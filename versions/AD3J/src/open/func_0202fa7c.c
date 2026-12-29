/* compiler: 1.2/base */
/* func_0202615c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;

void func_0202fa7c(u8 *param_1) {
    s32 x;
    s32 mode;
    if (*(u16 *) data_021554b0 == 1 || *(u16 *) data_021554b0 == 3) {
        x = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 0xc);
        if (x < 0xccd) {
            mode = 0;
        } else if (x <= 0x119a) {
            mode = 1;
        } else {
            mode = 2;
        }
        switch (mode) {
            case 0:
                goto a0;
            case 1:
                goto a1;
            case 2:
                goto a2;
            default:
                goto done;
        }
    a0:
        *(s32 *) (param_1 + 0x240) = ((s32) ((((s64) (x) * (720)) + 0x800) >> 12));
        goto done;
    a1:
        *(s32 *) (param_1 + 0x240) = ((s32) ((((s64) (x) * (512)) + 0x800) >> 12));
        goto done;
    a2:
        *(s32 *) (param_1 + 0x240) = ((s32) ((((s64) (x) * (384)) + 0x800) >> 12));
        goto done;
    }
    x = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 0xc);
    if (x < 0xccd) {
        mode = 0;
    } else if (x <= 0x119a) {
        mode = 1;
    } else {
        mode = 2;
    }
    switch (mode) {
        case 0:
            goto b0;
        case 1:
            goto b1;
        case 2:
            goto b2;
        default:
            goto done;
    }
b0:
    *(s32 *) (param_1 + 0x240) = ((s32) ((((s64) (x) * (496)) + 0x800) >> 12));
    goto done;
b1:
    *(s32 *) (param_1 + 0x240) = ((s32) ((((s64) (x) * (352)) + 0x800) >> 12));
    goto done;
b2:
    *(s32 *) (param_1 + 0x240) = ((s32) ((((s64) (x) * (256)) + 0x800) >> 12));
done:
    *(s32 *) (param_1 + 0x244) = 0x200;
    *(s32 *) (param_1 + 0x24c) = 0x99c;
}
