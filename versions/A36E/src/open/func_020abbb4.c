/* compiler: 1.2/base */
/* func_020ae980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 *data_021534f4;

s32 func_020aa9f4(u8 *p);
s32 func_020a8738(u8 *p);
s32 func_020abcb0(u8 *p);
s32 func_020dc980(void);
s32 func_020aa908(u8 *p);
void func_020aab68(u8 *p);
s32 func_020ab5ec(u8 *p);

u32 func_020abbb4(u8 *param_1) {
    u32 uVar3;
    u32 uVar4;
    u8 *g;
    s32 t;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            return func_020aa9f4(param_1);
        case 1:
            g     = data_02154940;
            uVar4 = 0;
            if (*(s32 *) (g + 0xb8) != 12) {
                uVar3 = func_020a8738(param_1);
                uVar4 = uVar3;
            }
            if (uVar4 != 0) {
                return uVar3;
            }
            if (*(s16 *) (param_1 + 0x2a) != 1) {
                goto other;
            }
            t = *(s32 *) (data_021534f4 + 0xa4);
            if (t == 0) {
                return t;
            }
            *(u16 *) (param_1 + 0x2a)         = 0;
            *(u32 *) (data_02154940 + 0x3690) = 0;
            return func_020dc980();
        other:
            return func_020abcb0(param_1);
        case 2:
        case 3:
            break;
        case 4:
            t = func_020aa908(param_1);
            if (t == 0) {
                return t;
            }
            func_020aab68(param_1);
            if (*(s16 *) (param_1 + 0x26) != 6) {
                return *(s16 *) (param_1 + 0x26);
            }
            return func_020ab5ec(param_1);
    }
}
