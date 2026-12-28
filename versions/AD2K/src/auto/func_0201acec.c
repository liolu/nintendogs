/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201acfc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02021cf4(void *p);
void func_02020618(void *p);
void func_0201e724(void *p, u32 a, u32 b);

void func_0201acec(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0xc;
    a                = (u8 *) param_1 + 0x97;
    v                = 2;
    *(u8 *) a        = (u8) v;
    func_02021cf4((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_0201e724((u8 *) param_1, 44, 1);
}
