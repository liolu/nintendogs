/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020193d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02020f04(u8 *p);
extern u8 func_02020d2c(u8 *p);
u8 func_020193c8(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0x169;
    t                = (u8 *) param_1 + 147;
    v                = 5;
    *(u8 *) t        = (u8) v;
    func_02020f04((u8 *) param_1);
    uVar1 = func_02020d2c((u8 *) param_1);
    return uVar1;
}
