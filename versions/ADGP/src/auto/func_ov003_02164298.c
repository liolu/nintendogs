/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164438 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026aac(u8 *a);
extern void func_02025bb0(u8 *a);
extern void func_ov003_021643b8(u8 *a);

void func_ov003_02164298(Obj *param_1) {
    u8 *t;
    u32 v;
    param_1->unk_152 = 19;
    t                = (u8 *) param_1 + 147;
    v                = 5;
    *(u8 *) t        = (u8) v;
    t                = (u8 *) param_1 + 152;
    v                = 9;
    *(u8 *) t        = (u8) v;
    func_02026aac((u8 *) param_1);
    func_02025bb0((u8 *) param_1);
    func_ov003_021643b8((u8 *) param_1);
}
