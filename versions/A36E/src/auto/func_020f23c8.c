/* compiler: 1.2/base */
/* func_02115e58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020f24bc(s32 a);
extern void func_020f4020(u8 *p, s32 a);
extern void func_020f31a4(u8 *p);
extern void func_020eee24(s32 a, s32 b, s32 c);

void func_020f23c8(u8 *param_1) {
    u8 *g;

    func_020f24bc(12);
    func_020f4020(param_1 + 564, 0);
    func_020f4020(param_1 + 596, 0);
    func_020f4020(param_1 + 628, 0);
    func_020f4020(param_1 + 660, 0);
    func_020f4020(param_1 + 692, 0);
    func_020f4020(param_1 + 724, 0);
    g = *(u8 **) &data_02154940;
    switch (*(s32 *) (g + 0xa8)) {
        case 0:
            func_020f31a4(param_1);
            return;
        case 4:
            *(s32 *) (g + 0x3e58) = 0;
            func_020eee24(2, 17, 1);
            return;
        case 14:
            *(s32 *) (g + 0x3e58) = 0;
            func_020eee24(2, 17, 1);
            return;
        default:
            func_020eee24(2, 17, 0);
            return;
    }
}
