/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021666ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;

extern u32 func_020351d4(u8 *p);
extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);

u8 func_ov003_021665cc(Obj *param_1) {
    u32 r;
    param_1->unk_152        = 0x163;
    r                       = func_020351d4((u8 *) param_1);
    param_1->unk_158        = (u16) r;
    *((u8 *) param_1 + 147) = 3;
    *((u8 *) param_1 + 151) = 2;
    func_02026c1c((u8 *) param_1);
    return func_020255b8((u8 *) param_1);
}
