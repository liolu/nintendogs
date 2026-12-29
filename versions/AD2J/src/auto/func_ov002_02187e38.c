/* compiler: 1.2/base */
/* func_ov003_0218d258 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02047c30(u8 *p, s32 a);

static inline s32 Classify(u8 *p, s32 x) {
    s32 fx;
    s32 iVar3;
    s32 uVar5 = 0;
    s64 lv;

    lv    = (s64) x * 0x2008 + 0x800;
    fx    = (s32) ((u32) (lv >> 12));
    iVar3 = *(s32 *) (p + 0x3dc);
    if (iVar3 > fx) {
        uVar5 = 0;
    } else {
        if (iVar3 > *(s32 *) (p + 0x3a0) + x) {
            uVar5 = 4;
        } else if (iVar3 > *(s32 *) (p + 0x2e0)) {
            uVar5 = 5;
        } else {
            uVar5 = 6;
        }
    }
    return uVar5;
}

u32 func_ov002_02187e38(u8 *param_1) {
    s32 uVar5;
    s32 x;

    switch (*(s8 *) (param_1 + 0xa7)) {
        case 2:
            goto C2;
        case 3:
        case 4:
            goto C34;
        case 0:
        case 1:
            goto C01;
        default:
            goto Lzero;
    }
C2:
    x     = *(s32 *) (param_1 + 0x2f8);
    uVar5 = Classify(param_1, x);
    switch (uVar5) {
        case 0:
            func_02047c30(param_1, 0x367);
            return 1;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
        case 5:
            func_02047c30(param_1, 0x362);
            return 1;
        case 6:
            func_02047c30(param_1, 0x36b);
            return 1;
    }
    goto Lzero;
C01:
    x     = *(s32 *) (param_1 + 0x2f8);
    uVar5 = Classify(param_1, x);
    switch (uVar5) {
        case 0:
            func_02047c30(param_1, 0x365);
            return 1;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
        case 5:
            func_02047c30(param_1, 0x362);
            return 1;
        case 6:
            func_02047c30(param_1, 0x36b);
            return 1;
    }
    goto Lzero;
C34:
    x     = *(s32 *) (param_1 + 0x2f8);
    uVar5 = Classify(param_1, x);
    switch (uVar5) {
        case 0:
            func_02047c30(param_1, 0x36c);
            return 1;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
        case 5:
            func_02047c30(param_1, 0x362);
            return 1;
        case 6:
            func_02047c30(param_1, 0x36b);
            return 1;
    }
    goto Lzero;
Lzero:
    return 0;
}
