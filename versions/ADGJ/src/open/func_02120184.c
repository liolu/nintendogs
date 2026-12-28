/* compiler: 1.2/base */
/* func_020f880c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_02003b9c(s32 a);
extern s32 func_020039d0(void);
extern void func_020dfc14(s32 a);

void func_02120184(s32 *param_1) {
    u8 *r5;

    param_1[0] = param_1[1];
    r5         = (u8 *) param_1 + 0x1d08;
    switch (param_1[0]) {
        case 0:
            if (*(s32 *) (data_021554e8 + 0x48bc) == 1) {
                param_1[0x12] = -1;
                param_1[1]    = 1;
                func_02003b9c(0x14);
                return;
            }
            return;
        case 1:
            if (func_020039d0()) {
                *(s32 *) r5 = param_1[0x12];
                func_020dfc14(0x1e);
                return;
            }
            return;
    }
}
