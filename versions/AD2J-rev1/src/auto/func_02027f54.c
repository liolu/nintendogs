/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02027f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

void func_02027f54(u8 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 sVar2;
    s32 v;
    s32 lo;
    s32 hi;
    s32 a;
    u8 *base;
    iVar1         = (s16) (param_2 + 5);
    base          = ((Obj *) param_1)->unk_9e8;
    sVar2         = *(s16 *) (base + iVar1 * 2 + 0x50);
    param_1[0x8b] = 1;
    base          = ((Obj *) param_1)->unk_9e8;
    v             = param_3 + sVar2;
    a             = *(s16 *) (base + iVar1 * 2 + 0x3c);
    lo            = a - 5000;
    hi            = a + 5000;
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    if (v < 0) {
        v = 0;
    }
    if (v > 10000) {
        v = 10000;
    }
    *(s16 *) ((u8 *) base + (u32) iVar1 * 2 + 0x50) = v;
}
