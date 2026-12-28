/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f300 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026c94(void *p);
void func_02025af4(void *p);
void func_020236c4(void *p, u32 a, u32 b);

void func_0201f370(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x11c;
    a                = (u8 *) param_1 + 0x97;
    v                = 4;
    *(u8 *) a        = (u8) v;
    func_02026c94((u8 *) param_1);
    func_02025af4((u8 *) param_1);
    func_020236c4((u8 *) param_1, 53, 1);
}
