/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165c00_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_020267cc(u8 *p);
extern u8 func_02025c20(u8 *p);
u8 func_ov006_02165a60(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0x12;
    t                = (u8 *) param_1 + 147;
    v                = 5;
    *(u8 *) t        = (u8) v;
    func_020267cc((u8 *) param_1);
    uVar1 = func_02025c20((u8 *) param_1);
    return uVar1;
}
