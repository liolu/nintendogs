/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020477f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x1d];
    s8 unk_a6;
    u8 pad_a7[0x93d];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern u32 data_0214a674[];
extern u16 data_0213771c[];

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020474d0(u8 *param_1) {
    s32 i;
    u32 v1;
    s32 t;
    s32 bnd;
    u8 *tb;
    bnd = ((Obj *) param_1)->unk_88;
    tb  = *(u8 **) data_0214a674;
    i   = 0;
    v1  = 0;
    do {
        if (i != bnd) {
            if (i < 0 || i >= 3) {
                v1 = 0;
            } else {
                v1 = *(u32 *) (tb + i * 4 + 0x50);
            }
            if (v1 != 0) {
                goto found;
            }
        }
        i = (s16) (i + 1);
    } while (i < 3);
    v1 = 0;
found:
    if (v1 != 0) {
        SwapByte(1, (u8 *) (param_1 + 0x8b));
        *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x24) = 0;
        return;
    }
    t = (s16) ((u16) data_0213771c[((Obj *) param_1)->unk_a6] >> 1);
    SwapByte(1, (u8 *) (param_1 + 0x8b));
    if (t < 0) {
        t = 0;
    }
    if (t > 10000) {
        t = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e4 + 0x24) = (s16) t;
}
