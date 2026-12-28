/* compiler: 1.2/base */
/* func_ov003_0218fca0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Blk;

extern u8 *func_02035ff4(u8 *p);
extern void func_02036fbc(u8 *p, u32 v);
extern s32 func_020280ec(u8 *p);
extern void func_0202f960(u8 *p);

void func_ov002_0218ba4c(u8 *param_1) {
    u8 *iVar1;
    s32 r;

    iVar1 = func_02035ff4(param_1);
    if (iVar1 != NULL) {
        *(Blk *) (param_1 + 0x26c) = *(Blk *) (iVar1 + 0xbc);
        *(Blk *) (param_1 + 0x278) = *(Blk *) (param_1 + 0x26c);
        func_02036fbc(param_1, 0x300);
    }
    r = func_020280ec(param_1);
    if ((s32) * (u16 *) (param_1 + 0x10a) > ((0x1000 - r) >> 8) + 0x19) {
        func_0202f960(param_1);
        return;
    }
    return;
}
