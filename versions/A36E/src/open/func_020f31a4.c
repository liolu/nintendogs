/* compiler: 1.2/base */
/* func_02116c4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020f43a4(u8 *p);
extern void func_020e5910(void);
extern void func_020f3c58(u8 *p, u32 v);
extern void func_020eee24(u32 a, u32 b, u32 c);

void func_020f31a4(u8 *param_1) {
    s16 *puVar1;

    puVar1 = (s16 *) (param_1 + 0xadc);
    if (*(s16 *) (param_1 + 0xadc) != 2) {
        func_020f43a4(param_1 + 0x294);
        func_020f43a4(param_1 + 0x2b4);
        func_020f43a4(param_1 + 0x2d4);
        *(u32 *) (data_02154940 + 0x3e58) = 0;
        func_020e5910();
    }
    func_020f3c58(param_1 + 0x18, 1);
    *(u32 *) (data_02154940 + 0x3e58) = 0;
    func_020eee24(2, 0x11, 1);
    func_020f3c58(param_1 + 0x54, 1);
    *puVar1 = 2;
}
