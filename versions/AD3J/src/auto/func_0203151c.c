/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02027bdc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214a674;
extern void func_02102f6c(int a);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0203151c(int param_1, int param_2) {
    int iVar1;
    u16 *pw;
    u32 uVar2;
    u32 lim;

    SwapByte(1, (vu8 *) (param_1 + 0x8b));
    lim = 0x2710;
    pw  = (u16 *) ((int *) param_1)[0x279];
    pw += 768;
    uVar2 = param_2 + pw[39];
    if ((u16) uVar2 < lim) {
        pw[39] = (u16) uVar2;
    } else {
        pw[39] = lim;
    }
    if (*(s8 *) (data_0214a674 + *(s8 *) (param_1 + 0x88) + 0x19) == 0) {
        func_02102f6c(param_2);
    }
}
