/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02054364 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c7c(u8 *p);
extern u32 func_02020770(u8 *p);
extern void func_020271bc(u8 *p);

void func_02054044(Obj *param_1) {
    u8 *t;
    u32 v;
    param_1->unk_152 = 246;
    t                = (u8 *) param_1 + 151;
    v                = 1;
    *(u8 *) t        = (u8) v;
    func_02021c7c((u8 *) param_1);
    func_02020770((u8 *) param_1);
    func_020271bc((u8 *) param_1);
}
