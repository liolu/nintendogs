/* compiler: 1.2/base */
/* func_ov003_0218fd10 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 *data_0214a674;
extern s32 func_0203f96c(u8 *p);
extern void func_02040934(u8 *p, u32 n);
extern s32 func_02031a64(u8 *p);
extern void func_02047c30(u8 *p, s32 v);

void func_ov002_0218a900(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_0203f96c(param_1);
    if (iVar1 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar1 + 0xbc);
        *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
        func_02040934(param_1, 0x300);
    }
    iVar1 = func_02031a64(param_1);
    if ((s32) * (u16 *) (param_1 + 0x10a) <= (0x1000 - iVar1 >> 8) + 0x19) {
        return;
    }
    iVar1          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = iVar1;
    switch ((u16) ((u32) (iVar1 << 16) >> 30)) {
        case 0:
            func_02047c30(param_1, 95);
            return;
        case 1:
            func_02047c30(param_1, 94);
            return;
        case 2:
            func_02047c30(param_1, 0x423);
            return;
        case 3:
            func_02047c30(param_1, 0x424);
    }
}
