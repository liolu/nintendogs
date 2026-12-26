/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168348 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020264e4(void *p);
void func_02025594(void *p);
void func_0202d804(void *p, u32 a);

void func_ov003_021663e8(u8 *param_1)
{
    u8 *a;
    u32 v;

    *(u16 *)(param_1 + 0x152) = 0x18c;
    *(u16 *)(param_1 + 0x154) = 0x13;
    a = param_1 + 0x97;
    v = 1;
    *(u8 *)(a) = (u8)(v);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 8);
}
