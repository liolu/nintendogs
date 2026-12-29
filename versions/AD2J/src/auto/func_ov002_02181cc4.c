/* compiler: 1.2/base */
/* func_ov003_02187108 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02181d2c(u8 *p, s32 a, s16 idx);
extern void func_02047c30(u8 *p, s16 v);

void func_ov002_02181cc4(u8 *p, s32 a, s16 idx) {
    if (func_ov002_02181d2c(p, a, idx) != 0) {
        if (*(s32 *) (p + 0x418 + idx * 12) > *(s32 *) (p + 0x2ec)) {
            *(s32 *) (p + 0x418 + idx * 12) = *(s32 *) (p + 0x2ec);
        }
        return;
    }
    func_02047c30(p, (s16) (a + 0xec));
}
