/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bb98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02020884(int p);
extern void func_020264e4(int p);
extern void func_02025594(int p);
extern void func_0202d804(int p, int a);

void func_ov003_02169c38(int param_1)
{
    u32 r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 25;
    r = func_02020884(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 84) = (u16)r;
    *((u8 *)param_1 + 151) = 4;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 1);
}
