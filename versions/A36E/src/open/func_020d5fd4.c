/* compiler: 1.2/base */
/* func_020f880c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_02003c00(s32 a);
extern s32 func_02003a34(void);
extern void func_020db26c(s32 a);

void func_020d5fd4(s32 *param_1) {
    u8 *r5;

    param_1[0] = param_1[1];
    r5         = (u8 *) param_1 + 0x1d08;
    switch (param_1[0]) {
        case 0:
            if (*(s32 *) (data_02154940 + 0x48bc) == 1) {
                param_1[0x12] = -1;
                param_1[1]    = 1;
                func_02003c00(0x14);
                return;
            }
            return;
        case 1:
            if (func_02003a34()) {
                *(s32 *) r5 = param_1[0x12];
                func_020db26c(0x1e);
                return;
            }
            return;
    }
}
