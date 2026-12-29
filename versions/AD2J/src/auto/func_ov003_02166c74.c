/* compiler: 1.2/base */
/* func_ov004_0216c23c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern s32 func_020447e4(int a);
extern void func_ov003_02166f3c(int a);
extern void func_02047c30(int a, int b);

u32 func_ov003_02166c74(int param_1) {
    s32 r6;
    s32 r5;
    s32 iVar4;
    u32 uVar3;

    r6 = *(s16 *) (param_1 + 0xe8);
    if (*(s32 *) (param_1 + 0x4ac) < 100) {
        r6 = 0x4b4;
        goto L274;
    }
    r5 = *(s8 *) (param_1 + 0xa7);
    if (func_020447e4(param_1) != 0) {
        switch (r5) {
            case 0:
            case 1:
            case 2:
                iVar4 = 1;
                break;
            case 3:
            case 4:
                iVar4 = 4;
                break;
            default:
                goto second;
        }
        r5 = iVar4;
    }
second:
    switch (r5) {
        case 0:
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                case 1:
                case 2:
                case 3:
                    r6 = 0x4b6;
                    break;
                default:
                    r6 = 0x4b5;
                    break;
            }
            break;
        case 1:
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                case 1:
                    r6 = 0x4b6;
                    break;
                case 2:
                case 3:
                    r6 = 0x4b4;
                    break;
                default:
                    r6 = 0x4b5;
                    break;
            }
            break;
        case 2:
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                    r6 = 0x4b6;
                    break;
                case 1:
                    r6 = 0x4b4;
                    break;
                default:
                    r6 = 0x4b5;
                    break;
            }
            break;
        case 3:
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                    r6 = 0x4b6;
                    break;
                case 1:
                case 2:
                case 3:
                    r6 = 0x4b4;
                    break;
                default:
                    r6 = 0x4b5;
                    break;
            }
            break;
        case 4:
            uVar3          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                case 1:
                case 2:
                case 3:
                    r6 = 0x4b4;
                    break;
                default:
                    r6 = 0x4b5;
                    break;
            }
            break;
        default:
            goto L274;
    }
L274:
    if (*(s16 *) (param_1 + 0xe8) == r6) {
        func_ov003_02166f3c(param_1);
        return 0;
    }
    func_ov003_02166f3c(param_1);
    func_02047c30(param_1, r6);
    return 1;
}
