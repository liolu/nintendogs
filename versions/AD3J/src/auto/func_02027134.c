/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d798 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fe98(u8 *p);
extern void func_0202f4d0(u8 *p);
extern s32 func_0203f924(u8 *p);

typedef struct {
    u32 w[3];
} T3;

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_02027134(u8 *param_1) {
    s32 iVar1;

    *(u16 *) ((u32) (param_1 + 256) + 0x50) = 144;
    SwapByte(2, (vu8 *) (param_1 + 0xac));
    func_0202fe98(param_1);
    func_0202f4d0(param_1);
    iVar1 = func_0203f924(param_1);
    if (iVar1 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar1 + 8);
    }
}
