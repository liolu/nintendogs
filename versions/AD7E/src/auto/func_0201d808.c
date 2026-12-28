/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d818 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020265e8(u8 *p);
extern void func_02025c20(u8 *p);
extern s32 func_020364f4(u8 *p);

typedef struct {
    u32 w[3];
} T3;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0201d808(u8 *param_1) {
    s32 iVar1;

    *(u16 *) ((u32) (param_1 + 256) + 82) = 144;
    SwapByte(2, (u8 *) (param_1 + 147));
    func_020265e8(param_1);
    func_02025c20(param_1);
    iVar1 = func_020364f4(param_1);
    if (iVar1 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar1 + 8);
    }
}
