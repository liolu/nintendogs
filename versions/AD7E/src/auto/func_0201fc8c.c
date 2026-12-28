/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fc9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026c94(void *p);
void func_020255b8(void *p);
void func_020236c4(void *p, u32 a, u32 b);

void func_0201fc8c(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0xc;
    a                = (u8 *) param_1 + 0x97;
    v                = 2;
    *(u8 *) a        = (u8) v;
    func_02026c94((u8 *) param_1);
    func_020255b8((u8 *) param_1);
    func_020236c4((u8 *) param_1, 44, 1);
}
