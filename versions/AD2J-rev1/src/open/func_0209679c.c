/* compiler: 1.2/base */
/* func_020ae980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern u8 *data_02154c70;

s32 func_02095610(u8 *p);
s32 func_0209335c(u8 *p);
s32 func_02096898(u8 *p);
s32 func_020a6958(void);
s32 func_02095524(u8 *p);
void func_02095784(u8 *p);
s32 func_020961d4(u8 *p);

u32 func_0209679c(u8 *param_1) {
    u32 uVar3;
    u32 uVar4;
    u8 *g;
    s32 t;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_02095610(param_1);
        case 1:
            g     = data_02153740;
            uVar4 = 0;
            if (*(s32 *) (g + 0xb8) != 12) {
                uVar3 = func_0209335c(param_1);
                uVar4 = uVar3;
            }
            if (uVar4 != 0) {
                return uVar3;
            }
            if (*(s16 *) (param_1 + 0x2a) != 1) {
                goto other;
            }
            t = *(s32 *) (data_02154c70 + 0xa4);
            if (t == 0) {
                return t;
            }
            *(u16 *) (param_1 + 0x2a)         = 0;
            *(u32 *) (data_02153740 + 0x34dc) = 0;
            return func_020a6958();
        other:
            return func_02096898(param_1);
        case 2:
        case 3:
            break;
        case 4:
            t = func_02095524(param_1);
            if (t == 0) {
                return t;
            }
            func_02095784(param_1);
            if (*(s16 *) (param_1 + 0x26) != 6) {
                return *(s16 *) (param_1 + 0x26);
            }
            return func_020961d4(param_1);
    }
}
