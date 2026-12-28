/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166d4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);
extern void func_020207d8(u8 *p);

void func_ov003_02166c6c(Obj *param_1) {
    u8 *t;
    u32 v;
    param_1->unk_152 = 105;
    t                = (u8 *) param_1 + 147;
    v                = 13;
    *(u8 *) t        = (u8) v;
    func_02026c1c((u8 *) param_1);
    func_020255b8((u8 *) param_1);
    func_020207d8((u8 *) param_1);
}
