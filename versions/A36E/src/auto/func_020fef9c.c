/* compiler: 1.2/base */
/* func_02122b34 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020ee26c(u32 a, u32 b, u32 c);
extern s32 func_02093818(void);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020fef9c(u8 *param_1) {
    s32 iVar3;
    u8 *r4;

    *(u32 *) param_1          = 0;
    *(u32 *) (param_1 + 0x10) = 0;
    *(s32 *) (param_1 + 0x8)  = -64;
    r4                        = param_1 + 0xb18;
    if (*(s32 *) (*(u8 **) &data_02154940 + 0xbc) == 29) {
        func_020ee26c(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
    }
    iVar3 = func_02093818();
    if (iVar3 == 0) {
        func_02094fe0(1, 0x838, 0, 0, 0);
        *(u16 *) (*(u8 **) &data_02154940 + 0xff84) = 16;
        return;
    }
    if (*(s32 *) (r4 + 4) == 0) {
        func_02094fe0(8, 0x251c, 0, 0, 1);
        *(u32 *) (r4 + 4) = 1;
    }
}
