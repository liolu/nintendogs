/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020937f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk1;

typedef struct {
    u8 unk_00[0x41c];
    u32 unk_41c;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02102d5c(s32 param_1) {
    u32 b = ((u32) data_021569f0);
    u32 r3;
    u8 *g;
    b += 0x1000;
    r3 = ((Obj *) b)->unk_41c;
    g  = (u8 *) (r3 + 96);
    if (param_1 <= (s8) g[39]) {
        return;
    }
    SwapByte(param_1, (u8 *) (g + 39));
    ((Unk1 *) r3)->unk_6ae = ((Unk1 *) r3)->unk_6ae | 1;
}
