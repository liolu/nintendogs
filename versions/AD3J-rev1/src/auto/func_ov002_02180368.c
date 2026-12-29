/* compiler: 1.2/base */
/* func_ov003_02184664 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0203e280(u8 *obj, s32 a, s32 b);
extern void func_ov002_02180884(u8 *obj, s32 a, s32 b, s32 c, s32 d);
void func_ov002_02180368(u8 *obj) {
    if (*(u16 *) (obj + 0x10a) == 80) {
        func_0203e280(obj, 1, 0);
    }
    func_ov002_02180884(obj, 5, 0x57, 0, *(u16 *) (obj + 0x10a) > 100);
}
