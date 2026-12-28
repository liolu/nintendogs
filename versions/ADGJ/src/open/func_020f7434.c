/* compiler: 1.2/base */
/* func_02116c4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f86cc(u8 *p);
extern void func_020e9e88(void);
extern void func_020f7f80(u8 *p, u32 v);
extern void func_020f309c(u32 a, u32 b, u32 c);

void func_020f7434(u8 *param_1) {
    s16 *puVar1;

    puVar1 = (s16 *) (param_1 + 0x1cb8);
    if (*(s16 *) (param_1 + 0x1cb8) != 2) {
        func_020f86cc(param_1 + 0x294);
        func_020f86cc(param_1 + 0x2b4);
        func_020f86cc(param_1 + 0x2d4);
        *(u32 *) (data_021554e8 + 0x5034) = 0;
        func_020e9e88();
    }
    func_020f7f80(param_1 + 0x18, 1);
    *(u32 *) (data_021554e8 + 0x5034) = 0;
    func_020f309c(2, 0x11, 1);
    func_020f7f80(param_1 + 0x54, 1);
    *puVar1 = 2;
}
