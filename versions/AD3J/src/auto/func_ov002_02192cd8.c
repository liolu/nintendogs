/* compiler: 1.2/base */
/* func_ov003_02198298 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02194d80(u8 *p);
extern void func_02047c30(u8 *p, s32 v);
extern s32 func_02041af8(u8 *p);

s32 func_ov002_02192cd8(u8 *param_1) {
    s32 iVar5;

    switch (*(s16 *) (param_1 + 0xfa)) {
        case 0x24:
            *(s32 *) (param_1 + 0x188) = 0;
            func_ov002_02194d80(param_1);
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
        case 0x25:
            break;
        case 0x26:
            *(s32 *) (param_1 + 0x188) = 8;
            func_02047c30(param_1, 0x3de);
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
        case 0x27:
            break;
        case 0x28:
            break;
        case 0x29:
            *(s32 *) (param_1 + 0x188) = 4;
            *(s32 *) (param_1 + 0x4b0) = 0;
            *(s32 *) (param_1 + 0x260) = 0;
            *(s32 *) (param_1 + 0x264) = 0;
            *(s32 *) (param_1 + 0x268) = 0;
            func_02047c30(param_1, 0x3b0);
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
        case 0x2a:
            *(s32 *) (param_1 + 0x188) = 1;
            iVar5                      = func_02041af8(param_1);
            func_02047c30(param_1, (s16) (iVar5 + 0x3d1));
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
        case 0x2c:
            *(s32 *) (param_1 + 0x188) = 0x10;
            func_02047c30(param_1, 0x418);
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
        case 0x2b:
            *(s32 *) (param_1 + 0x188) = 0x10;
            func_02047c30(param_1, 0x415);
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
        case 0x2d:
            *(s32 *) (param_1 + 0x188) = 2;
            func_02047c30(param_1, 0x413);
            *(s16 *) (param_1 + 0xfa) = 0;
            return 1;
    }
    return 0;
}
