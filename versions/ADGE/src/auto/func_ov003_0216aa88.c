/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216c9e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(int p);
extern void func_02025594(int p);
extern void func_02023644(int p, int a, int b);
extern void func_0202d804(int p, int a);

void func_ov003_0216aa88(int param_1)
{
    s16 x;
    u32 v;
    *(u16 *)(param_1 + 256 + 82) = 0x18b;
    x = *(s16 *)(param_1 + 0xee);
    if (x == 0x1ce) {
        goto zero;
    }
    if (x != 0x1cf) {
        goto nine;
    }
zero:
    v = 0;
    goto join;
nine:
    v = 9;
join:
    *(u8 *)(param_1 + 147) = v;
    *(u8 *)(param_1 + 152) = 9;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 7, 1);
    func_0202d804(param_1, 7);
}
