/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168e2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(int p);
extern void func_02025594(int p);
extern void func_0202d804(int p, int a);

void func_ov003_02166ecc(int param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 1;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 19;
    *((u8 *)param_1 + 151) = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 0);
}
