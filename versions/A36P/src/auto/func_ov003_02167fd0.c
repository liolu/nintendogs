/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167fd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_020255a4(u8 *p);

u8 func_ov003_02167fd0(Obj *param_1) {
    u8 *t;
    u32 v;
    param_1->unk_152 = 254;
    t                = (u8 *) param_1 + 151;
    v                = 1;
    *(u8 *) t        = (u8) v;
    func_02026bac((u8 *) param_1);
    return func_020255a4((u8 *) param_1);
}
