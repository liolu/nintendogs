/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02027bdc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

extern void func_020937bc(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02027bdc(int param_1, int param_2) {
    u16 *pw;
    u32 uVar2;
    u32 lim;

    SwapByte(1, (u8 *) (param_1 + 0xd2));
    lim = 0x2710;
    pw  = (u16 *) ((int *) param_1)[634];
    pw += 768;
    uVar2 = param_2 + pw[39];
    if ((u16) uVar2 < lim) {
        pw[39] = (u16) uVar2;
    } else {
        pw[39] = lim;
    }
    if (*(s8 *) (((int) data_0214f384) + ((Obj *) param_1)->unk_88 + 0x1c) == 0) {
        func_020937bc(param_2);
    }
}
