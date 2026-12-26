/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020589d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026b9c(void *p);
void func_02025538(void *p);
void func_02023644(void *p, u32 a, u32 b);

void func_020586b4(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0;
    a                          = (u8 *) param_1 + 0x93;
    v                          = 5;
    *(u8 *) a                = (u8) v;
    func_02026b9c((u8 *) param_1);
    func_02025538((u8 *) param_1);
    func_02023644((u8 *) param_1, 60, 1);
}
