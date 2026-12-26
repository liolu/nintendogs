/* compiler: 1.2/base */
/* func_ov003_02191ba4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov003_02198830;
extern void func_0200ccc4(u8 *p);
extern s32 func_ov003_02195e78(u8 *p);
extern s32 func_02027eb8(u8 *p, u32 a);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_0218fc44(u8 *param_1) {
    s32 iVar2;
    s32 prod;
    u32 tv;

    func_0200ccc4(param_1);
    iVar2 = func_ov003_02195e78(param_1);
    if (iVar2 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0xfc) < 0x50) {
        if (*(s8 *) (param_1 + 0xa0) != 0) {
            return;
        }
        if (*(s8 *) (param_1 + 0xa1) != 0) {
            return;
        }
    }
    iVar2                      = func_02027eb8(param_1, 5);
    tv                         = ((u16 *) &data_ov003_02198830)[*(s8 *) (param_1 + 0x8d)];
    prod                       = (s32) (tv * (3000 - iVar2));
    *(s32 *) (param_1 + 0x48c) = prod / 3000;
    if (*(s32 *) (param_1 + 0x48c) < 14) {
        *(s32 *) (param_1 + 0x48c) = 14;
    }
    func_0203e5e8(param_1, 0x414);
}
