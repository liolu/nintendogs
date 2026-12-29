/* compiler: 1.2/base */
/* func_0201f4ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern s32 func_0203eedc(u8 *p);
extern s32 func_0203eeac(u8 *p);

void func_02028e40(u8 *param_1) {
    u32 uVar4;
    u32 uVar3;
    u32 *P;
    s8 c;

    uVar4 = 0;
    if (func_0203eedc(param_1) != 0) {
        c = *(s8 *) (param_1 + 0xa6);
        switch (c) {
            case 0:
                goto a50;
            case 1:
                goto done;
            case 2:
                goto a80;
            default:
                goto a100;
        }
    a80:
        uVar4 = 80;
        goto done;
    a50:
        uVar4 = 50;
        goto done;
    a100:
        uVar4 = 100;
        goto done;
    } else {
        if (func_0203eeac(param_1) != 0) {
            c = *(s8 *) (param_1 + 0xa6);
            switch (c) {
                case 0:
                    goto b30;
                case 1:
                    goto done;
                case 2:
                    goto b60;
                default:
                    goto b100;
            }
        b60:
            uVar4 = 60;
            goto done;
        b30:
            uVar4 = 30;
            goto done;
        b100:
            uVar4 = 100;
            goto done;
        }
    }
done:
    P     = *(u32 **) &data_0214a674;
    uVar3 = *P * 0x10dcd + 1;
    *P    = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 100) >> 16) < uVar4) {
        *(u32 *) (param_1 + 0x488) = 1;
    }
}
