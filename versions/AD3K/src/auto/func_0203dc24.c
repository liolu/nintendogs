/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0203df44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    u32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0203dc24(u32 param_1) {
    u8 *q;
    q = ((u8 *) data_02151e84);
    if (((Obj *) q)->unk_09 == -1) {
        SwapByte(param_1, (u8 *) (q + 9));
        ((Unk1 *) ((u8 *) data_02151e84))->unk_40 = 1;
    }
}
