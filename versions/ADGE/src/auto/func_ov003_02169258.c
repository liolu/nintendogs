/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216b1b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d804(int a, int b);
extern u32 func_020207bc(int a);

void func_ov003_02169258(int param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 42;
    *(u8 *)(param_1 + 147) = 14;
    *(u8 *)(param_1 + 144) = func_020207bc(param_1);
    *(u8 *)(param_1 + 151) = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 3);
}
