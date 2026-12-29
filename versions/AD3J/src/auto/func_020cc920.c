/* compiler: 1.2/base */
/* func_020a9ac4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02156a18;
extern s32 func_020fd8a0(void);
extern void func_021071f0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_021032ec(void);

void func_020cc920(u8 *param_1) {
    u8 *p;
    s32 sVar1;

    p = *(u8 **) &data_02156a18;
    if (*(u32 *) (p + 0xa4) == 0) {
        return;
    }
    sVar1 = *(s16 *) (p + 0x9a);
    switch (sVar1) {
        case 0:
            if (func_020fd8a0() != 0) {
                *(u16 *) (param_1 + 4) = 14;
                *(u16 *) (param_1 + 6) = 0;
                return;
            }
            *(u16 *) (param_1 + 4) = 13;
            *(u16 *) (param_1 + 6) = 0;
            func_021071f0(1, 0x837, 0, 0, 0);
            return;
        case 1:
            *(u16 *) (param_1 + 4) = 15;
            *(u16 *) (param_1 + 6) = 0;
            func_021032ec();
            return;
    }
}
