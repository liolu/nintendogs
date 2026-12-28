/* compiler: 1.2/base */
/* func_ov003_021715ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02170528(u8 *p, u32 a, s32 b, u32 c);
extern void func_0203e2b8(u8 *p, u32 n);
extern void func_ov002_0218a100(u8 *p, u32 n);

void func_ov002_0216d170(u8 *p) {
    s32 iVar1;
    s32 s;
    u32 v;
    iVar1 = func_ov002_02170528(p, 0x11b, -1, 0);
    s     = *(s16 *) (p + 0xe8);
    if (s >= 0x119 && s <= 0x121) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    v = *(u16 *) (p + 244);
    if (v >= 79 && v < 99) {
        func_0203e2b8(p, 0x437);
        return;
    }
    func_ov002_0218a100(p, 2);
}
