/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164510 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_020266e8(void *p);
void func_02025ba0(void *p);
void func_ov003_02160538(void *p);

void func_ov003_021604f0(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x11;
    a                = (u8 *) param_1 + 0x93;
    v                = 5;
    *(u8 *) a        = (u8) v;
    a                = (u8 *) param_1 + 0x98;
    v                = 9;
    *(u8 *) a        = (u8) v;
    func_020266e8((u8 *) param_1);
    func_02025ba0((u8 *) param_1);
    func_ov003_02160538((u8 *) param_1);
}
