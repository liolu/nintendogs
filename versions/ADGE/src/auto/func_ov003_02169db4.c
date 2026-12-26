/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bd14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d804(int a, int b);

void func_ov003_02169db4(int param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x70;
    ((u8 *)param_1)[147] = 9;
    ((u8 *)param_1)[152] = 9;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 5);
}
