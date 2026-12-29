/* compiler: 1.2/base */
/* func_ov003_02187108 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02182eec(u8 *p, s32 a, s16 idx);
extern void func_0203e2b8(u8 *p, s16 v);

void func_ov002_02182e84(u8 *p, s32 a, s16 idx) {
    if (func_ov002_02182eec(p, a, idx) != 0) {
        if (*(s32 *) (p + 0x418 + idx * 12) > *(s32 *) (p + 0x2ec)) {
            *(s32 *) (p + 0x418 + idx * 12) = *(s32 *) (p + 0x2ec);
        }
        return;
    }
    func_0203e2b8(p, (s16) (a + 0xec));
}
