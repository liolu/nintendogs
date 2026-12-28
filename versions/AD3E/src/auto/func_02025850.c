/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025860 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x920];
    s32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;

void func_02025850(Obj *param_1) {
    s32 x = *(s32 *) (param_1->unk_9e8 + 8);
    u8 *q;
    u32 v;
    param_1->unk_920 = (s32) (u32) ((((s64) 4100 * (s64) x) + 0x800) >> 12);
    q                = (__typeof__(q)) ((u32) (u8 *) param_1 + (175));
    v                = (__typeof__(v)) (2);
    *(u8 *) q        = (u8) v;
}
