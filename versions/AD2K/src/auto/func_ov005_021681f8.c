/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_0216a158 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(u8 *p);
extern u8 func_02020674(u8 *p);

u8 func_ov005_021681f8(Obj *param_1) {
    u8 *r;
    u32 v;

    param_1->unk_152 = 9;
    r                = (u8 *) param_1 + 147;
    v                = 3;
    *(u8 *) r        = (u8) v;
    func_020215c4((u8 *) param_1);
    return func_02020674((u8 *) param_1);
}
