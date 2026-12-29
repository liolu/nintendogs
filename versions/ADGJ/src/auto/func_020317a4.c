/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020317b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8b];
    u8 unk_d2;
    u8 unk_d3[0x955];
    u8 *unk_9e8;
} Obj;

void func_020317a4(Obj *param_1, s32 param_2, s32 param_3) {
    s32 v;
    u32 t;
    t               = (u32) param_2 + 8;
    v               = (s16) (param_3 + *(s16 *) (param_1->unk_9e8 + (((s32) (t << 16)) >> 15) + 0x18));
    param_1->unk_d2 = 1;
    if (v < 0) {
        v = 0;
    }
    if (v > 10000) {
        v = 10000;
    }
    *(s16 *) (param_1->unk_9e8 + (((s32) ((u32) t << 16)) >> 15) + 0x18) = (s16) v;
}
