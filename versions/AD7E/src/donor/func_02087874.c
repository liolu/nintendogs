/* compiler: 1.2/base */
/* func_02086f00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
void func_02087874(u8 *param_1) {
    s32 a;
    s32 b;
    u32 arg;
    u8 *obj;
    s32 sum;
    void (*fn)(u8 *, u32, s32, s32);
    a                         = *(s32 *) (param_1 + 0x2c);
    b                         = *(s32 *) (param_1 + 0x38);
    obj                       = *(u8 **) (param_1 + 8);
    arg                       = *(u32 *) (param_1 + 0x30);
    sum                       = a + b;
    *(s32 *) (param_1 + 0x2c) = sum;
    fn                        = *(void (**)(u8 *, u32, s32, s32))(obj + 0x4c);
    fn(obj, arg, a, b);
}
