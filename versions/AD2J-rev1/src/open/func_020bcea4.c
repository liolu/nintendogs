/* compiler: 1.2/base */
/* func_02116c4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020be13c(u8 *p);
extern void func_020af848(void);
extern void func_020bd9f0(u8 *p, u32 v);
extern void func_020b8b0c(u32 a, u32 b, u32 c);

void func_020bcea4(u8 *param_1) {
    s16 *puVar1;

    puVar1 = (s16 *) (param_1 + 0x1cb8);
    if (*(s16 *) (param_1 + 0x1cb8) != 2) {
        func_020be13c(param_1 + 0x294);
        func_020be13c(param_1 + 0x2b4);
        func_020be13c(param_1 + 0x2d4);
        *(u32 *) (data_02153740 + 0x5034) = 0;
        func_020af848();
    }
    func_020bd9f0(param_1 + 0x18, 1);
    *(u32 *) (data_02153740 + 0x5034) = 0;
    func_020b8b0c(2, 0x11, 1);
    func_020bd9f0(param_1 + 0x54, 1);
    *puVar1 = 2;
}
