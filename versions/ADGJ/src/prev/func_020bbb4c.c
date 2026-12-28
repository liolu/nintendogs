/* compiler: 1.2/base */
/* func_02122b34 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f253c(u32 a, u32 b, u32 c);
extern s32 func_021058cc(void);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_020bbb4c(u8 *param_1) {
    s32 iVar3;
    u8 *r4;

    *(u32 *) param_1          = 0;
    *(u32 *) (param_1 + 0x10) = 0;
    *(s32 *) (param_1 + 0x8)  = -64;
    r4                        = param_1 + 0x1cf4;
    if (*(s32 *) (*(u8 **) &data_021554e8 + 0xbc) == 29) {
        func_020f253c(20, *(s16 *) (param_1 + 0x1c18), *(s16 *) (param_1 + 0x1c1a));
    }
    iVar3 = func_021058cc();
    if (iVar3 == 0) {
        func_021071f8(1, 0x838, 0, 0, 0);
        *(u16 *) (*(u8 **) &data_021554e8 + 0x11160) = 16;
        return;
    }
    if (*(s32 *) (r4 + 4) == 0) {
        func_021071f8(8, 0x251c, 0, 0, 1);
        *(u32 *) (r4 + 4) = 1;
    }
}
